"""Three exact original empty-callback compiler profiles."""
KEYS = ('name', 'rom_offset', 'vma', 'original_bytes', 'owner', 'source_sha256', 'negative_sha256', 'code_sha256')
SCOPE = {'japan_0': [('func_801F2570_5AE540',
              5956928,
              2149524848,
              16,
              '5A98B0.s',
              '00db08b0c8326eda1213efcdd08dffb0485414398f366e4fc11f7501bfa843a1',
              'bfff22ccd709a8e7a65deadcf50d28466dd8fe9f4670dc0fe3d27959a570eb56',
              'f10e5e336e5fb76e6def91eb6fe9dbb0a6adb09eaa07aced495e21d6525df078')],
 'usa': [('ptstart',
          297840,
          2147778416,
          16,
          'libultra.s',
          'd601aabecc821f10c8ac7da27d5a2220d937f8ec719fbb56f048a1b9a2f15d27',
          '774f68ea4f2c204650f345381ff241cc271c6707c2e6af1974f0811e9b6a1f3e',
          'f10e5e336e5fb76e6def91eb6fe9dbb0a6adb09eaa07aced495e21d6525df078'),
         ('func_801ED518_5A9428',
          5936168,
          2149504280,
          16,
          '587370.s',
          'ee877dc9b33d90a8de2ba5b3ce14927d2bb18e296250769554c5641c56a860ea',
          'c26db0f1915f7ca8e7b0b5498ca1f93a0e6e8da1a45130c35da1c5b83bbb5210',
          'f10e5e336e5fb76e6def91eb6fe9dbb0a6adb09eaa07aced495e21d6525df078')]}

def sdk_o0_callback_allowed(batch, namespace, region, row, flags):
    return (batch == namespace == "neighbor26" and row.get("region") == region
            and row.get("flags") == ["-O0" if flag == "-O2" else flag for flag in flags]
            and tuple(row.get(key) for key in KEYS) in SCOPE.get(region, ()))
