"""Synthetic observations only; no native game/player identity is established."""
import csv
import json
import math
import struct
import tempfile
from pathlib import Path
import unittest

from practice.movement_diagnostics import analyze, direction_degrees, export_analysis, signed_angle


def capture(region='usa'):
    watches = [dict(name=k, kind='f32') for k in ('movement_x','movement_y','movement_z',
               'movement_limit','native_magnitude','position_x','position_y','position_z')]
    watches += [dict(name=k, kind='u32') for k in ('task','object','context')]
    watches += [dict(name=k, kind='u16') for k in ('scene','character','direction')]
    def row(i, x, y, z):
        return dict(serial=i, frame=i, movement_x=3., movement_y=12., movement_z=4.,
                    movement_limit=2., native_magnitude=13., position_x=x, position_y=y, position_z=z,
                    task=0x80100000, object=0x80101000, context=0x80102000, scene=1, character=2,
                    lifecycle=1, direction=256, buttons=0, x=0, y=80, polls=1)
    return dict(region=region, boundary='core-frame', watches=watches,
                rows=[row(1,0,0,0),row(2,3,12,4),row(3,3,12,4)])


class MovementTests(unittest.TestCase):
    def test_magnitude_and_displacement_are_distinct(self):
        c=capture();c['rows'][1]['native_magnitude']=-12.
        a=analyze(c,wall_tangent=0,heading_offset=0)
        r=a['rows'][1]
        self.assertEqual((r['horizontal_movement'],r['movement_3d'],r['native_magnitude']), (5.,13.,-12.))
        self.assertEqual((r['limit_percent'],r['limit_percent_3d']), (250.,650.))
        self.assertEqual((r['displacement_horizontal'],r['displacement_y'],r['displacement_3d']), (5.,12.,13.))
        self.assertAlmostEqual(r['travel_heading'],math.degrees(math.atan2(4,3)))
        self.assertAlmostEqual(r['direction_error'],r['travel_heading']-90)
        self.assertEqual((r['wall_tangent_displacement'],r['wall_normal_displacement']), (3.,4.))
        self.assertEqual(a['cumulative_horizontal'],5.)
        self.assertEqual(a['net_displacement'],13.)
        self.assertEqual(r['native_magnitude_change'],-25.)
        self.assertIsNone(a['rows'][2]['travel_heading'])
        self.assertIn('not established',a['player_update_status'])

    def test_zero_limit_partial_vector_and_invalid_values(self):
        c=capture();r=c['rows'][1];r.update(movement_y=float('nan'),movement_limit=0.,native_magnitude=float('inf'))
        a=analyze(c);r=a['rows'][1]
        self.assertEqual(r['horizontal_movement'],5.)
        for k in ('movement_3d','native_magnitude','limit_percent','limit_percent_3d'):
            self.assertIsNone(r[k])
        json.dumps(a,allow_nan=False)

    def test_angle_sentinel_wrap_and_calibration(self):
        for x in (1024,65535,-1,2.5,float('nan'),None):self.assertIsNone(direction_degrees(x))
        self.assertEqual(direction_degrees(256),90.)
        self.assertEqual(signed_angle(1,359),2)
        self.assertEqual(signed_angle(359,1),-2)
        self.assertIsNone(analyze(capture())['rows'][1]['direction_error'])

    def test_identity_changes_gaps_and_loss(self):
        for field,value in (('task',0x80103000),('object',0),('context',3),('scene',2),('character',1),('lifecycle',2),('serial',4),('frame',4)):
            with self.subTest(field=field):
                c=capture();c['rows'][1][field]=value
                a=analyze(c);r=a['rows'][1]
                self.assertIsNone(r['displacement_horizontal']);self.assertIsNone(r['unverified_sample_dxz'])
                self.assertIsNone(a['cumulative_horizontal'])
        for flag in ('overflow','error'):
            c=capture();c[flag]=True
            self.assertIsNone(analyze(c)['rows'][1]['displacement_horizontal'])

    def test_legacy_capture_is_explicitly_unverified(self):
        c=capture()
        for r in c['rows']:r.pop('lifecycle')
        a=analyze(c);r=a['rows'][1]
        self.assertEqual(r['unverified_sample_dxz'],5.)
        self.assertIsNone(r['displacement_horizontal']);self.assertIsNone(r['travel_heading'])
        self.assertIsNone(a['net_displacement'])

    def test_region_and_type_validation_and_mapping(self):
        c=capture('japan');c['watches'][0]['name']='mx'
        for r in c['rows']:r['mx']=r.pop('movement_x')
        self.assertIsNone(analyze(c)['rows'][0]['horizontal_movement'])
        a=analyze(c,field_map={'movement_x':'mx'});self.assertEqual(a['region'],'japan')
        self.assertEqual(a['rows'][0]['horizontal_movement'],5.)
        c['watches'][0]['kind']='u32'
        self.assertIsNone(analyze(c,field_map={'movement_x':'mx'})['rows'][0]['horizontal_movement'])
        with self.assertRaises(ValueError):analyze(c,field_map={'movement_x':'unknown'})
        c['region']='unknown'
        with self.assertRaises(ValueError):analyze(c)

    def test_project64_big_endian_decoding_and_boundary(self):
        w=[dict(name='native_magnitude',kind='f32',address=0x80100000),
           dict(name='direction',kind='u16',address=0x80100006)]
        row=dict(step=1,phase='poll',input=dict(buttons=0,x=0,y=80),polls=1,
                 words=[int.from_bytes(struct.pack('>f',2.5),'big'),0xFFFF0400])
        a=analyze(dict(region='japan',mode='controller-poll',watches=w,trace=[row]))
        self.assertEqual(a['rows'][0]['native_magnitude'],2.5)
        self.assertEqual(a['rows'][0]['direction'],1024)
        self.assertIsNone(a['rows'][0]['direction_degrees'])
        self.assertEqual(a['boundary'],'pj64-controller-poll')

    def test_export_formats_and_read_only_input(self):
        c=capture();before=json.dumps(c,sort_keys=True);a=analyze(c)
        self.assertEqual(before,json.dumps(c,sort_keys=True))
        with tempfile.TemporaryDirectory() as d:
            for suffix,sep in [('csv',','),('tsv','\t')]:
                p=Path(d)/('trace.'+suffix);export_analysis(p,a)
                with p.open() as f:rows=list(csv.DictReader(f,delimiter=sep))
                self.assertEqual(rows[1]['boundary'],'core-frame')
                self.assertEqual(rows[1]['native_magnitude'],'13.0')
            p=Path(d)/'trace.json';export_analysis(p,a)
            self.assertEqual(json.loads(p.read_text())['source_watches'],c['watches'])

    def test_bounded_invalid_capture(self):
        c=capture();c['rows'] *= 201
        with self.assertRaises(ValueError):analyze(c)


class MovementUiTests(unittest.TestCase):
    def test_read_only_window_renders_and_destroys(self):
        import tkinter as tk
        from practice.movement_diagnostics_ui import open_movement_inspector
        try:
            root = tk.Tk()
        except tk.TclError as exc:
            self.skipTest(str(exc))
        try:
            root.withdraw()
            observations = capture()
            window = open_movement_inspector(root, lambda: observations)
            root.update()
            self.assertIn('Movement Inspector', window.title())
            canvases = [w for w in window.winfo_children() if isinstance(w, tk.Canvas)]
            self.assertEqual(len(canvases), 2)
            self.assertTrue(all(w.find_all() for w in canvases))
            window.destroy()
            root.update()
        finally:
            root.destroy()


if __name__=='__main__':unittest.main()
