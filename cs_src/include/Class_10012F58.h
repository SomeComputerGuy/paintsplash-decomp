#pragma once
#include "paintsplash.h"

struct Class_10012F58 {
    be<u32> field_0x0;
    be<u32> field_0x4;
    u8 _pad0x8[0x4];
    union {
        be<u32> field_0xC;
        struct {
            u8 _pad0xC_field_0xD[0x1];
            be<u8> field_0xD;
        };
    };
    be<u32> field_0x10;
};

PAINTSPLASH_OFFSET(Class_10012F58, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_10012F58, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_10012F58, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_10012F58, field_0xD, 0xD);
PAINTSPLASH_OFFSET(Class_10012F58, field_0x10, 0x10);
