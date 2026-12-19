#pragma once
#include "paintsplash.h"

struct Class_026FA5DC {
    u8 _pad0x0[0x298];
    be<u32> mObject0x298;
    u8 _pad0x29C[0x4];
    be<u32> mInner0x2A0;
    be<u8> mFlag0x2A4;
    u8 _pad0x2A5[0x1];
    be<u8> field_0x2A6;
};

PAINTSPLASH_OFFSET(Class_026FA5DC, mObject0x298, 0x298);
PAINTSPLASH_OFFSET(Class_026FA5DC, mInner0x2A0, 0x2A0);
PAINTSPLASH_OFFSET(Class_026FA5DC, mFlag0x2A4, 0x2A4);
PAINTSPLASH_OFFSET(Class_026FA5DC, field_0x2A6, 0x2A6);
