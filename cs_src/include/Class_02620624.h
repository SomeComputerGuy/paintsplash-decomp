#pragma once
#include "paintsplash.h"

struct Class_02620624 {
    u8 _pad0x0[0x50];
    be<u32> field_0x50;
    be<u32> field_0x54;
    be<u32> field_0x58;
    u8 _pad0x5C[0xF8];
    union {
        be<u32> field_0x154;
        be<f32> field_0x154_f32;
    };
    union {
        be<u32> field_0x158;
        be<f32> field_0x158_f32;
    };
    union {
        be<u32> field_0x15C;
        be<f32> field_0x15C_f32;
    };
    union {
        be<u32> field_0x160;
        be<f32> field_0x160_f32;
    };
    union {
        be<u32> field_0x164;
        be<f32> field_0x164_f32;
    };
    be<u32> field_0x168;
};

PAINTSPLASH_OFFSET(Class_02620624, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02620624, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_02620624, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_02620624, field_0x154, 0x154);
PAINTSPLASH_OFFSET(Class_02620624, field_0x154_f32, 0x154);
PAINTSPLASH_OFFSET(Class_02620624, field_0x158, 0x158);
PAINTSPLASH_OFFSET(Class_02620624, field_0x158_f32, 0x158);
PAINTSPLASH_OFFSET(Class_02620624, field_0x15C, 0x15C);
PAINTSPLASH_OFFSET(Class_02620624, field_0x15C_f32, 0x15C);
PAINTSPLASH_OFFSET(Class_02620624, field_0x160, 0x160);
PAINTSPLASH_OFFSET(Class_02620624, field_0x160_f32, 0x160);
PAINTSPLASH_OFFSET(Class_02620624, field_0x164, 0x164);
PAINTSPLASH_OFFSET(Class_02620624, field_0x164_f32, 0x164);
PAINTSPLASH_OFFSET(Class_02620624, field_0x168, 0x168);
