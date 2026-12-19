#pragma once
#include "paintsplash.h"

struct Class_02644A24 {
    u8 _pad0x0[0x4];
    be<u32> mLow0x4;
    be<u32> mHigh0x8;
    be<u32> field_0xC;
    be<u32> field_0x10;
    be<u32> field_0x14;
    be<u8> field_0x18;
    u8 _pad0x19[0x3];
    be<u32> field_0x1C;
    be<u32> field_0x20;
    be<u32> field_0x24;
};

PAINTSPLASH_OFFSET(Class_02644A24, mLow0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02644A24, mHigh0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02644A24, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02644A24, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02644A24, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02644A24, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02644A24, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02644A24, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02644A24, field_0x24, 0x24);
