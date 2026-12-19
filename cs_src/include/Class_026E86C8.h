#pragma once
#include "paintsplash.h"

struct Class_026E86C8 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x80];
    be<u32> field_0x90;
    be<u32> mStart;
    be<u32> mPosition;
    be<u32> mEnd;
};

PAINTSPLASH_OFFSET(Class_026E86C8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026E86C8, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_026E86C8, mStart, 0x94);
PAINTSPLASH_OFFSET(Class_026E86C8, mPosition, 0x98);
PAINTSPLASH_OFFSET(Class_026E86C8, mEnd, 0x9C);
