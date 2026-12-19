#pragma once
#include "paintsplash.h"

struct Class_0236F1F8 {
    u8 _pad0x0[0x8];
    be<u8> field_0x8;
    u8 _pad0x9[0xBB];
    be<f32> field_0xC4;
    u8 _pad0xC8[0x8];
    be<u32> field_0xD0;
    be<u32> field_0xD4;
};

PAINTSPLASH_OFFSET(Class_0236F1F8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0236F1F8, field_0xC4, 0xC4);
PAINTSPLASH_OFFSET(Class_0236F1F8, field_0xD0, 0xD0);
PAINTSPLASH_OFFSET(Class_0236F1F8, field_0xD4, 0xD4);
