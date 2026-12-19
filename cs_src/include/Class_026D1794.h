#pragma once
#include "paintsplash.h"

struct Class_026D1794 {
    u8 _pad0x0[0x18];
    be<u16> field_0x18;
    u8 _pad0x1A[0x2];
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_026D1794, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_026D1794, field_0x1C, 0x1C);
