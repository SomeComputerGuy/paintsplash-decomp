#pragma once
#include "paintsplash.h"

struct Class_02343938 {
    u8 _pad0x0[0xC];
    be<u32> mVtable0xC;
    be<u8> field_0x10;
    be<u8> field_0x11;
    u8 _pad0x12[0x2];
    be<u32> field_0x14;
    be<u32> field_0x18;
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02343938, mVtable0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02343938, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02343938, field_0x11, 0x11);
PAINTSPLASH_OFFSET(Class_02343938, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02343938, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02343938, field_0x1C, 0x1C);
