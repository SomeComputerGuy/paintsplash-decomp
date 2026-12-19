#pragma once
#include "paintsplash.h"

struct Class_021C15DC {
    u8 _pad0x0[0x3070];
    be<u32> field_0x3070;
    be<u32> field_0x3074;
    u8 _pad0x3078[0x8];
    be<u32> field_0x3080;
    be<u32> field_0x3084;
    u8 _pad0x3088[0x8];
    be<u32> field_0x3090;
    be<u8> field_0x3094;
};

PAINTSPLASH_OFFSET(Class_021C15DC, field_0x3070, 0x3070);
PAINTSPLASH_OFFSET(Class_021C15DC, field_0x3074, 0x3074);
PAINTSPLASH_OFFSET(Class_021C15DC, field_0x3080, 0x3080);
PAINTSPLASH_OFFSET(Class_021C15DC, field_0x3084, 0x3084);
PAINTSPLASH_OFFSET(Class_021C15DC, field_0x3090, 0x3090);
PAINTSPLASH_OFFSET(Class_021C15DC, field_0x3094, 0x3094);
