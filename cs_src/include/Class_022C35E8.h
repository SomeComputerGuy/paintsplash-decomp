#pragma once
#include "paintsplash.h"

struct Class_022C35E8 {
    u8 _pad0x0[0x540];
    be<u32> field_0x540;
    be<u32> field_0x544;
    u8 _pad0x548[0x64C];
    be<u32> field_0xB94;
    be<u32> field_0xB98;
    u8 _pad0xB9C[0x4];
    be<u32> field_0xBA0;
    be<u32> field_0xBA4;
    be<u8> mEnabled0xBA8;
};

PAINTSPLASH_OFFSET(Class_022C35E8, field_0x540, 0x540);
PAINTSPLASH_OFFSET(Class_022C35E8, field_0x544, 0x544);
PAINTSPLASH_OFFSET(Class_022C35E8, field_0xB94, 0xB94);
PAINTSPLASH_OFFSET(Class_022C35E8, field_0xB98, 0xB98);
PAINTSPLASH_OFFSET(Class_022C35E8, field_0xBA0, 0xBA0);
PAINTSPLASH_OFFSET(Class_022C35E8, field_0xBA4, 0xBA4);
PAINTSPLASH_OFFSET(Class_022C35E8, mEnabled0xBA8, 0xBA8);
