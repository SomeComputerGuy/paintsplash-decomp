#pragma once
#include "paintsplash.h"

struct Class_021226B4 {
    u8 _pad0x0[0x4];
    be<u32> mInit0x4;
    u8 _pad0x8[0x4];
    be<u32> mInit0xC;
};

PAINTSPLASH_OFFSET(Class_021226B4, mInit0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021226B4, mInit0xC, 0xC);
