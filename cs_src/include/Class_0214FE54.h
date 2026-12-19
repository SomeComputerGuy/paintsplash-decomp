#pragma once
#include "paintsplash.h"

struct Class_0214FE54 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x200];
    be<u32> field_0x208;
    be<u32> field_0x20C;
    u8 _pad0x210[0xE0];
    be<u32> field_0x2F0;
    be<u32> field_0x2F4;
};

PAINTSPLASH_OFFSET(Class_0214FE54, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0214FE54, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0214FE54, field_0x208, 0x208);
PAINTSPLASH_OFFSET(Class_0214FE54, field_0x20C, 0x20C);
PAINTSPLASH_OFFSET(Class_0214FE54, field_0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Class_0214FE54, field_0x2F4, 0x2F4);
