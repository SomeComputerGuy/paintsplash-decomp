#pragma once
#include "paintsplash.h"

struct Class_022603B4 {
    u8 _pad0x0[0x288];
    union {
        be<u32> field_0x288;
        be<f32> field_0x288_f32;
    };
    union {
        be<u32> field_0x28C;
        be<f32> field_0x28C_f32;
    };
    union {
        be<u32> field_0x290;
        be<f32> field_0x290_f32;
    };
    u8 _pad0x294[0x18];
    union {
        be<u32> field_0x2AC;
        be<f32> field_0x2AC_f32;
    };
    union {
        be<u32> field_0x2B0;
        be<f32> field_0x2B0_f32;
    };
    union {
        be<u32> field_0x2B4;
        be<f32> field_0x2B4_f32;
    };
    u8 _pad0x2B8[0x288];
    be<u32> field_0x540;
    be<u32> field_0x544;
};

PAINTSPLASH_OFFSET(Class_022603B4, field_0x288, 0x288);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x288_f32, 0x288);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x28C, 0x28C);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x28C_f32, 0x28C);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x290, 0x290);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x290_f32, 0x290);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x2AC, 0x2AC);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x2AC_f32, 0x2AC);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x2B0, 0x2B0);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x2B0_f32, 0x2B0);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x2B4_f32, 0x2B4);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x540, 0x540);
PAINTSPLASH_OFFSET(Class_022603B4, field_0x544, 0x544);
