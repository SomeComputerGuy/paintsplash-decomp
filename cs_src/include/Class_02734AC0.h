#pragma once
#include "paintsplash.h"

struct Class_02734AC0 {
    u8 _pad0x0[0x4];
    be<u32> mAllocator0x4;
    u8 _pad0x8[0x3C];
    be<u32> mPtr0x44;
    be<u32> mPtr0x48;
    be<u32> mPtr0x4C;
    be<u32> mPtr0x50;
    be<u32> mPtr0x54;
};

PAINTSPLASH_OFFSET(Class_02734AC0, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02734AC0, mPtr0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02734AC0, mPtr0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02734AC0, mPtr0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02734AC0, mPtr0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02734AC0, mPtr0x54, 0x54);
