"""Exact research scope exported from the checked-in PR #332 metadata."""

TARGETS = {'usa': {'name': 'func_8020D998_677378',
         'owner': '676C80.s',
         'rodata_owner': 'data/693770.data.s',
         'text_rom': 6779768,
         'text_vma': 2149636504,
         'text_bytes': 17348,
         'rodata_rom': 6897832,
         'rodata_vma': 2149754568,
         'rodata_bytes': 336,
         'source': 'sources/usa/func_8020D998_677378/candidate.c',
         'negative': 'sources/usa/func_8020D998_677378/negative.c'},
 'japan_0': {'name': 'func_80212788_67BE78',
             'owner': '67B780.s',
             'rodata_owner': 'data/698260.data.s',
             'text_rom': 6798968,
             'text_vma': 2149656456,
             'text_bytes': 17336,
             'rodata_rom': 6917016,
             'rodata_vma': 2149774504,
             'rodata_bytes': 336,
             'source': 'sources/japan_0/func_80212788_67BE78/candidate.c',
             'negative': 'sources/japan_0/func_80212788_67BE78/negative.c'}}

BASE_FLAGS = ['-c', '-G', '0', '-non_shared', '-Xfullwarn', '-Xcpluscomm', '-Wab,-r4300_mul', '-woff', '649,838,712', '-D_LANGUAGE_C', '-D_FINALROM', '-DF3DEX_GBI', '-D__sgi', '-DNDEBUG', '-O2', '-mips2']
