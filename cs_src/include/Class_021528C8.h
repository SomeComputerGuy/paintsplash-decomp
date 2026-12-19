#pragma once
#include "paintsplash.h"

struct Class_021528C8 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> field_0x4;
    u8 _pad0x8[0x1D8];
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x274];
    be<u32> mPairField0x0;
    be<u32> mPairField0x4;
};

PAINTSPLASH_OFFSET(Class_021528C8, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_021528C8, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021528C8, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_021528C8, mPairField0x0, 0x458);
PAINTSPLASH_OFFSET(Class_021528C8, mPairField0x4, 0x45C);
