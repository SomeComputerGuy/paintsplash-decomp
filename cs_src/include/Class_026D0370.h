#pragma once
#include "paintsplash.h"

struct Class_026D0370 {
    be<u32> field_0x0;
    be<u32> mHandler0x4;
    be<u8> field_0x8;
    u8 _pad0x9[0x27F];
    be<u32> field_0x288;
    u8 _pad0x28C[0x40];
    be<u32> field_0x2CC;
};

PAINTSPLASH_OFFSET(Class_026D0370, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_026D0370, mHandler0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026D0370, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026D0370, field_0x288, 0x288);
PAINTSPLASH_OFFSET(Class_026D0370, field_0x2CC, 0x2CC);
