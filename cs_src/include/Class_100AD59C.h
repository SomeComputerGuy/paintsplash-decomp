#pragma once
#include "paintsplash.h"

struct Class_100AD59C {
    u8 _pad0x0[0xF0];
    be<u32> field_0xF0;
    u8 _pad0xF4[0x1A4];
    be<u32> field_0x298;
};

PAINTSPLASH_OFFSET(Class_100AD59C, field_0xF0, 0xF0);
PAINTSPLASH_OFFSET(Class_100AD59C, field_0x298, 0x298);
