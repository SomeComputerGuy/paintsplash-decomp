#pragma once
#include "paintsplash.h"

struct Class_1003E20C {
    u8 _pad0x0[0x14];
    be<u8> field_0x14;
    u8 _pad0x15[0x3];
    be<u32> field_0x18;
    be<u32> mCallback0x1C;
    be<u32> field_0x20;
    u8 _pad0x24[0x2858];
    be<u32> mStrideWord;
};

PAINTSPLASH_OFFSET(Class_1003E20C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_1003E20C, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_1003E20C, mCallback0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_1003E20C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_1003E20C, mStrideWord, 0x287C);
