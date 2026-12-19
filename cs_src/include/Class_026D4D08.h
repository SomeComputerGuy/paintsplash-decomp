#pragma once
#include "paintsplash.h"

struct Class_026D4D08 {
    u8 _pad0x0[0x88];
    be<u32> mPosition;
    u8 _pad0x8C[0x4];
    be<u32> mSliceBegin;
    be<u32> mSliceLength;
};

PAINTSPLASH_OFFSET(Class_026D4D08, mPosition, 0x88);
PAINTSPLASH_OFFSET(Class_026D4D08, mSliceBegin, 0x90);
PAINTSPLASH_OFFSET(Class_026D4D08, mSliceLength, 0x94);
