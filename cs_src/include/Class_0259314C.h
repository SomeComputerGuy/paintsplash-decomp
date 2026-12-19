#pragma once
#include "paintsplash.h"

struct Class_0259314C {
    union {
        be<f32> field_0x0_f32;
        be<u32> mX;
    };
    union {
        be<f32> field_0x4_f32;
        be<u32> mY;
    };
    union {
        be<f32> field_0x8_f32;
        be<u32> mZ;
    };
};

PAINTSPLASH_OFFSET(Class_0259314C, field_0x0_f32, 0x0);
PAINTSPLASH_OFFSET(Class_0259314C, mX, 0x0);
PAINTSPLASH_OFFSET(Class_0259314C, field_0x4_f32, 0x4);
PAINTSPLASH_OFFSET(Class_0259314C, mY, 0x4);
PAINTSPLASH_OFFSET(Class_0259314C, field_0x8_f32, 0x8);
PAINTSPLASH_OFFSET(Class_0259314C, mZ, 0x8);
