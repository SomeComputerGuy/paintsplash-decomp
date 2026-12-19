#pragma once
#include "paintsplash.h"

struct Class_02425720 {
    u8 _pad0x0[0x1C];
    union {
        be<u32> field_0x1C;
        be<f32> field_0x1C_f32;
    };
    union {
        be<u32> field_0x20;
        be<f32> field_0x20_f32;
    };
    union {
        be<u32> field_0x24;
        be<f32> field_0x24_f32;
    };
    union {
        be<u32> field_0x28;
        be<f32> field_0x28_f32;
    };
    union {
        be<u32> field_0x2C;
        be<f32> field_0x2C_f32;
    };
    be<u32> field_0x30;
};

PAINTSPLASH_OFFSET(Class_02425720, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02425720, field_0x1C_f32, 0x1C);
PAINTSPLASH_OFFSET(Class_02425720, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02425720, field_0x20_f32, 0x20);
PAINTSPLASH_OFFSET(Class_02425720, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02425720, field_0x24_f32, 0x24);
PAINTSPLASH_OFFSET(Class_02425720, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02425720, field_0x28_f32, 0x28);
PAINTSPLASH_OFFSET(Class_02425720, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02425720, field_0x2C_f32, 0x2C);
PAINTSPLASH_OFFSET(Class_02425720, field_0x30, 0x30);
