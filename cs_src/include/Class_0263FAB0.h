#pragma once
#include "paintsplash.h"

struct Class_0263FAB0 {
    u8 _pad0x0[0x4B];
    be<u8> field_0x4B;
    u8 _pad0x4C[0x4];
    union {
        be<u32> field_0x50;
        be<f32> field_0x50_f32;
    };
    union {
        be<u32> field_0x54;
        be<f32> field_0x54_f32;
    };
    union {
        be<u32> field_0x58;
        be<f32> field_0x58_f32;
    };
    be<u32> field_0x5C;
    be<u32> field_0x60;
    be<u32> field_0x64;
};

PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x4B, 0x4B);
PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x50_f32, 0x50);
PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x54_f32, 0x54);
PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x58_f32, 0x58);
PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x5C, 0x5C);
PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_0263FAB0, field_0x64, 0x64);
