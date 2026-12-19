#pragma once
#include "paintsplash.h"

struct Class_021A2B88 {
    u8 _pad0x0[0x74];
    be<u32> field_0x74;
    be<u32> field_0x78;
    be<u32> field_0x7C;
    be<u32> field_0x80;
    union {
        be<u32> field_0x84;
        be<f32> field_0x84_f32;
    };
    be<u32> field_0x88;
};

PAINTSPLASH_OFFSET(Class_021A2B88, field_0x74, 0x74);
PAINTSPLASH_OFFSET(Class_021A2B88, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_021A2B88, field_0x7C, 0x7C);
PAINTSPLASH_OFFSET(Class_021A2B88, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_021A2B88, field_0x84, 0x84);
PAINTSPLASH_OFFSET(Class_021A2B88, field_0x84_f32, 0x84);
PAINTSPLASH_OFFSET(Class_021A2B88, field_0x88, 0x88);
