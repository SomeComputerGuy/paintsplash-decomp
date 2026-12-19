#pragma once
#include "paintsplash.h"

struct Class_023213E0 {
    u8 _pad0x0[0xAF4];
    union {
        be<u32> field_0xAF4;
        be<f32> field_0xAF4_f32;
    };
    union {
        be<u32> field_0xAF8;
        be<f32> field_0xAF8_f32;
    };
    union {
        be<u32> field_0xAFC;
        be<f32> field_0xAFC_f32;
    };
    be<f32> field_0xB00;
    be<f32> field_0xB04;
    be<f32> field_0xB08;
    be<u32> field_0xB0C;
    be<u32> field_0xB10;
    be<u32> field_0xB14;
    u8 _pad0xB18[0x4];
    be<f32> field_0xB1C;
    be<f32> field_0xB20;
};

PAINTSPLASH_OFFSET(Class_023213E0, field_0xAF4, 0xAF4);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xAF4_f32, 0xAF4);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xAF8, 0xAF8);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xAF8_f32, 0xAF8);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xAFC, 0xAFC);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xAFC_f32, 0xAFC);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xB00, 0xB00);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xB04, 0xB04);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xB08, 0xB08);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xB0C, 0xB0C);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xB10, 0xB10);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xB14, 0xB14);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xB1C, 0xB1C);
PAINTSPLASH_OFFSET(Class_023213E0, field_0xB20, 0xB20);
