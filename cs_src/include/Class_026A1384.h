#pragma once
#include "paintsplash.h"

struct Class_026A1384 {
    u8 _pad0x0[0x12];
    be<u16> mCount0x12;
    u8 _pad0x14[0x4];
    be<u16> field_0x18;
    u8 _pad0x1A[0x1A];
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_026A1384, mCount0x12, 0x12);
PAINTSPLASH_OFFSET(Class_026A1384, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_026A1384, field_0x34, 0x34);
