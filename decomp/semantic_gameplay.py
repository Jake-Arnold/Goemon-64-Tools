"""Reviewed gameplay interactions transposed from PR #320, not promotion evidence."""

NOTE = '../docs/GAMEPLAY_INTERACTION_RESEARCH_20261201.md'
PR = 'https://github.com/Jake-Arnold/Goemon-64-Tools/pull/320'

# Full original symbols (including ROM offsets), owner, extent and pinned C hash.
# The original research note is retained byte-for-byte, including hypotheses and controls.
GROUPS = (
    (('player_resources', 'adjust_player_hp', 'Confirmed',
      'Adds a signed byte to the current HP word, compares its signed low byte against maximum HP, clamps to maximum or zero, and plays sound 0x26A on positive recovery below maximum. Returns 1 on bound correction, otherwise 0.',
      'Player health adjustment', 'Confirmed',
      'Displayed health unit conversion and runtime coverage need confirmation.'),
     (('usa', 'func_801DCD48_598C58', 'file_11', 200, 'b4ad4f5d6d9dbae782b53e95926182c88ee3bbf93a38fc2e1683665893e84279', ('func_80038BC8_397C8',), ()),
      ('japan_0', 'func_801E2188_59E158', 'file_11', 200, 'e8495eb1bc579cd74a5f952135dd4e1d60a2feffa1814f7710e9e42ed0f978fe', ('func_80038838_39438',), ()))),
    (('player_resources', 'update_timed_healing_region', 'Confirmed',
      'Reads coordinate object through arg0+0x84, tests inclusive X/Z bounds (upper Z -245), and player task +0xCC equal to 0x14 or 0x15. Increments u16 arg0+0x8A; at 180 eligible updates calls the HP adjuster with +40 and resets. Any failed predicate resets the counter. Extra call argument is not a proven input.',
      'Probable Dogo Hot Springs recovery while lying down', 'High',
      'Identify file_80 scene and action IDs in both ROMs; compare inside/outside, standing before threshold, and maximum HP. 180 updates are not a wall-clock duration; +40 internal units is not an event ID. Displayed units unverified.'),
     (('usa', 'func_080000DC_73D4AC', 'file_80', 244, 'e39103996169cb424eef8ca3e6aac6465c77f8e995af637524aeb1152256c602', ('func_801DCD48_598C58',), ()),
      ('japan_0', 'func_080000DC_74173C', 'file_80', 244, 'fc0639dc2c870fd60823c4d61322359f774d41766c9d27dee3387de1debf8dda', ('func_801E2188_59E158',), ()))),
    (('player_resources', 'consume_pending_health_recovery', 'Confirmed',
      'Rejects actions 0x2D/0x2E. Selector D_8015C5F0 zero returns 0; 1 adds 8 HP, 2 adds 20, 3 adds the signed maximum HP low byte at 0x8015C5E3. Calls a follow-up, clears selector, returns 1. Other nonzero selector values also reach cleanup. No separate zero-HP predicate in this body.',
      'Likely automatic plain/plum/fish rice-ball recovery (4/10/full displayed points)', 'High',
      'Verify three item types and activation with/without zero HP; identify caller, selector width/lifetime, action labels and independent JP counterpart. Two internal units per displayed point is inferred, not proven.'),
     (('usa', 'func_801E5274_5A1184', 'file_11', 180, '85dc70ba46e8bb6e1b7e05c733262f49ee53d7b085e9ae5a068d0d70a61b410a', ('func_801DCD48_598C58', 'func_801E3134_59F044'), ()),)),
    (('event_actor', 'update_waypoint_a', 'High',
      'Passes signed XYZ at +0xC8/CA/CC and signed +0xD6 divided by 20 to movement-like helper; on zero return installs waypoint B callback.',
      'Possible oscillating platform, transport or actor', 'Medium',
      'Identify actual actor and scene, verify movement helper return semantics and whether it carries the player.'),
     (('usa', 'func_08002788_6FD988', 'file_44', 152, 'ee7c1b135a97c9c0bdb0998f115f19fc8cd7080d62344b68ad2f2dc0a6756cfa', ('func_8021B988_5D6E58', 'func_8003521C_35E1C'), ('func_08002820_6FDA20',)),)),
    (('event_actor', 'update_waypoint_b', 'High',
      'Passes signed XYZ at +0xD0/D2/D4 and signed +0xD6 divided by 20 to the same helper; on zero return installs waypoint A callback.',
      'Possible oscillating platform, transport or actor', 'Medium',
      'Identify actual actor and scene, verify movement helper return semantics and whether it carries the player.'),
     (('usa', 'func_08002820_6FDA20', 'file_44', 148, '79224cb083dc7d9ecee4706a0b9d54836850782bc87589f684f6de8930342afc', ('func_8021B988_5D6E58', 'func_8003521C_35E1C'), ('func_08002788_6FD988',)),)),
    (('event_actor', 'check_player_rectangular_region_exit', 'High',
      'Tests player-object X/Z against strict rectangular bounds around arg1, using half-extents +0x1C/+0x20 of object at arg0+0xE0. On outside or equality installs another callback.',
      'Possible spatial interaction boundary', 'Medium',
      'Exact actor, relationship to waypoint callbacks and in-game interaction remain unverified.'),
     (('usa', 'func_080022E8_6FD4E8', 'file_44', 160, 'aeaac8226a45752c2927b58be66b2413054fb042dd0e0fc2b1e713525dcafbc4', ('func_8003521C_35E1C',), ('func_0800204C_6FD24C',)),)),
    (('event_actor', 'initialize_event_18_gated_actor', 'High',
      'Allocates 0x30 bytes from system+0xC7FA4, stores pointer at task+0xD0, zeros first word, tests event 0x18 and either retires task or installs continuation.',
      'Possible one-time interaction gate', 'Medium',
      'Resolve event catalogue, caller and file_71 scene; verify event-set and event-clear paths.'),
     (('usa', 'func_08000000_72F890', 'file_71', 144, '6d6e559460c9c42b5f438a2f03caacc4f6ced340578be6d4cab423592fa2f616', ('func_800148F0_154F0', 'func_800240DC_24CDC', 'func_80034ED4_35AD4', 'func_8003521C_35E1C'), ('func_08000090_72F920',)),
      ('japan_0', 'func_08000000_733A80', 'file_71', 144, 'a88680874e5ccc0e748594a0b0d3fdd0cfa1615b727f0a327511d6f887d7cdef', ('func_80014480_15080', 'func_80023D9C_2499C', 'func_80034B44_35744', 'func_80034E8C_35A8C'), ('func_08000090_733B10',)))),
    (('event_actor', 'subtract_object_counter_to_zero', 'Medium',
      'Loads object pointer from system+0x3B018. For non-null object subtracts unsigned byte amount from object+0x10, stores positive result and returns 1; otherwise clamps to zero, calls follow-up and returns 0. Null path has no explicit C return.',
      'Possible object damage or durability counter', 'Medium',
      'Both regional bodies independently reviewed; exact object, caller, zero-counter effect and null return ABI remain unknown.'),
     (('usa', 'func_80220168_5DB638', 'file_12', 136, '512036b14944addeabb618bc14349dba425f6110c9036df8b867b0ed06735502', ('func_80036158_36D58',), ()),
      ('japan_0', 'func_80224ED8_5E0468', 'file_12', 136, '6f65e4998f05d64095485652095841d4a582d1c240d24dbb93b679a18bed3f51', ('func_80035DC8_369C8',), ()))),
)


def refine_gameplay(index, root, add):
    """Bind reviewed evidence to current canonical identity; never infer peers by VMA."""
    import hashlib
    seen = set()
    for (sub, alias, level, behavior, role, role_level, unresolved), members in GROUPS:
        rows = []
        for region, name, owner, size, sha, calls, callbacks in members:
            key = (region, name)
            row = index.get(key)
            if (key in seen or row is None or row['owner'] != owner or row['size'] != size
                    or not row['source'] or row['source']['sha256'] != sha
                    or hashlib.sha256((root / row['source']['path']).read_bytes().replace(b'\r\n', b'\n')).hexdigest() != sha
                    or not set(calls + callbacks) <= set(row['references'])):
                raise ValueError('Stale gameplay evidence: ' + str(key))
            seen.add(key)
            row = add(region, name, sub, alias, behavior, 'gameplay_subsystem', level, (NOTE,))
            row.update(gameplay_role=role, gameplay_role_confidence=role_level,
                       unresolved=unresolved, prior_research=PR,
                       reviewed_calls=list(calls), installed_callbacks=list(callbacks))
            # The lexical scanner misses calls through explicit casts. These have
            # been reviewed in the pinned body; callback pointers are not calls.
            for callee in calls:
                if callee not in row['callees']:
                    row['callees'].append(callee)
                target = index.get((region, callee))
                if target is not None and name not in target['callers']:
                    target['callers'].append(name)
                    target['callers'].sort()
            row['callees'].sort()
            rows.append(row)
        if len(rows) == 2:
            a, b = rows
            for x, y in ((a, b), (b, a)):
                if x['counterpart'] and x['counterpart']['name'] != y['name']:
                    raise ValueError('Conflicting gameplay counterpart: ' + x['name'])
                x['counterpart'] = {'region': y['region'], 'name': y['name'],
                    'evidence': sorted(set(x['evidence'] + y['evidence'])),
                    'regional_difference': 'Shared described operation; literal data, external calls and live parity not asserted.'}
