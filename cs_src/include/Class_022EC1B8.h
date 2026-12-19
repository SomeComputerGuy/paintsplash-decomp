#pragma once
#include "paintsplash.h"

struct Class_022EC1B8 {
    u8 _pad0x0[0xF44];
    be<u8> field_0xF44;
    be<u8> field_0xF45;
    u8 _pad0xF46[0x2];
    be<u32> field_0xF48;
    be<u32> field_0xF4C;
};

PAINTSPLASH_OFFSET(Class_022EC1B8, field_0xF44, 0xF44);
PAINTSPLASH_OFFSET(Class_022EC1B8, field_0xF45, 0xF45);
PAINTSPLASH_OFFSET(Class_022EC1B8, field_0xF48, 0xF48);
PAINTSPLASH_OFFSET(Class_022EC1B8, field_0xF4C, 0xF4C);
