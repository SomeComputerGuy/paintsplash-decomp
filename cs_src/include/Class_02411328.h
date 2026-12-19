#pragma once
#include "paintsplash.h"

struct Class_02411328 {
    u8 _pad0x0[0x228];
    be<u32> mBase0x228;
    u8 _pad0x22C[0x4];
    be<u32> mCount0x230;
};

PAINTSPLASH_OFFSET(Class_02411328, mBase0x228, 0x228);
PAINTSPLASH_OFFSET(Class_02411328, mCount0x230, 0x230);
