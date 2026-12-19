#pragma once
#include "paintsplash.h"

struct Class_0214A988 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x1DC];
    be<u32> field_0x1E4;
    u8 _pad0x1E8[0x10C];
    be<u32> field_0x2F4;
    u8 _pad0x2F8[0x18];
    be<u32> field_0x310;
    be<u8> field_0x314;
    be<u8> field_0x315;
};

PAINTSPLASH_OFFSET(Class_0214A988, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0214A988, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0214A988, field_0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(Class_0214A988, field_0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Class_0214A988, field_0x310, 0x310);
PAINTSPLASH_OFFSET(Class_0214A988, field_0x314, 0x314);
PAINTSPLASH_OFFSET(Class_0214A988, field_0x315, 0x315);
