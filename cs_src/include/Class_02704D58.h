#pragma once
#include "paintsplash.h"

struct Class_02704D58 {
    u8 _pad0x0[0x1];
    be<u8> mActive0x1;
    u8 _pad0x2[0x21A];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Class_02704D58, mActive0x1, 0x1);
PAINTSPLASH_OFFSET(Class_02704D58, mVtable, 0x21C);
