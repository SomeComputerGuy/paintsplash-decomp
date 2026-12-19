#pragma once
#include "paintsplash.h"

struct Class_025A9F20 {
    u8 _pad0x0[0x20];
    be<f64> field_0x20;
    be<f64> field_0x28;
    be<f64> field_0x30;
    u8 _pad0x38[0x30];
    union {
        be<f64> field_0x68;
        be<u32> field_0x68_u32;
        struct {
            u8 _pad0x68_field_0x6C[0x4];
            be<u32> field_0x6C;
        };
    };
    be<f64> field_0x70;
    be<f64> field_0x78;
    u8 _pad0x80[0x34];
    be<u32> field_0xB4;
    u8 _pad0xB8[0x18];
    be<u8> field_0xD0;
};

PAINTSPLASH_OFFSET(Class_025A9F20, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_025A9F20, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_025A9F20, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_025A9F20, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_025A9F20, field_0x68_u32, 0x68);
PAINTSPLASH_OFFSET(Class_025A9F20, field_0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_025A9F20, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_025A9F20, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_025A9F20, field_0xB4, 0xB4);
PAINTSPLASH_OFFSET(Class_025A9F20, field_0xD0, 0xD0);
