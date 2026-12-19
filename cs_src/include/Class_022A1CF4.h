#pragma once
#include "paintsplash.h"

struct Class_022A1CF4 {
    u8 _pad0x0[0x4];
    be<u32> mNext022A1CF4;
    u8 _pad0x8[0x4];
    be<u32> mInner022A1CF4;
};

PAINTSPLASH_OFFSET(Class_022A1CF4, mNext022A1CF4, 0x4);
PAINTSPLASH_OFFSET(Class_022A1CF4, mInner022A1CF4, 0xC);
