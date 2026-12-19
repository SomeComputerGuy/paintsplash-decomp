#pragma once
#include "paintsplash.h"

struct Class_021AB2C4 {
    u8 _pad0x0[0x1];
    be<u8> mFlag0x01;
    u8 _pad0x2[0x2];
    be<u32> mObject0x04;
    u8 _pad0x8[0x4];
    be<u32> field_0xC;
};

PAINTSPLASH_OFFSET(Class_021AB2C4, mFlag0x01, 0x1);
PAINTSPLASH_OFFSET(Class_021AB2C4, mObject0x04, 0x4);
PAINTSPLASH_OFFSET(Class_021AB2C4, field_0xC, 0xC);
