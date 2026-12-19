#pragma once
#include "paintsplash.h"

struct Class_10028A84 {
    u8 _pad0x0[0x34];
    be<u32> field_0x34;
    be<u32> field_0x38;
    be<u32> field_0x3C;
    be<u32> field_0x40;
    be<u8> field_0x44;
    u8 _pad0x45[0x3];
    be<f32> field_0x48;
};

PAINTSPLASH_OFFSET(Class_10028A84, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_10028A84, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_10028A84, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_10028A84, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_10028A84, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_10028A84, field_0x48, 0x48);
