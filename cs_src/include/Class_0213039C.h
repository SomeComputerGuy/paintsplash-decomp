#pragma once
#include "paintsplash.h"

struct Class_0213039C {
    u8 _pad0x0[0x4];
    be<u32> mVTable0x4;
    u8 _pad0x8[0x1];
    be<u8> field_0x9;
    u8 _pad0xA[0x2];
    be<u32> field_0xC;
};

PAINTSPLASH_OFFSET(Class_0213039C, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0213039C, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_0213039C, field_0xC, 0xC);
