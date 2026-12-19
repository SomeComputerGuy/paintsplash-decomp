#pragma once
#include "paintsplash.h"

struct Class_0232A538 {
    u8 _pad0x0[0x310];
    be<f32> field_0x310;
    u8 _pad0x314[0x210];
    be<u32> field_0x524;
    u8 _pad0x528[0x23];
    be<u8> field_0x54B;
};

PAINTSPLASH_OFFSET(Class_0232A538, field_0x310, 0x310);
PAINTSPLASH_OFFSET(Class_0232A538, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_0232A538, field_0x54B, 0x54B);
