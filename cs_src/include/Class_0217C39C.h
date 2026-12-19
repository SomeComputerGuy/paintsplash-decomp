#pragma once
#include "paintsplash.h"

struct Class_0217C39C {
    u8 _pad0x0[0x1];
    be<u8> mFlag0x01;
    u8 _pad0x2[0x2];
    be<u32> mObject0x04;
    u8 _pad0x8[0x4];
    be<u32> field_0xC;
    u8 _pad0x10[0x251];
    be<u8> field_0x261;
};

PAINTSPLASH_OFFSET(Class_0217C39C, mFlag0x01, 0x1);
PAINTSPLASH_OFFSET(Class_0217C39C, mObject0x04, 0x4);
PAINTSPLASH_OFFSET(Class_0217C39C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0217C39C, field_0x261, 0x261);
