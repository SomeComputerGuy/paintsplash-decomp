#pragma once
#include "paintsplash.h"

struct Class_023446C8 {
    u8 _pad0x0[0x4];
    be<u32> mBase023446C8;
    be<s16> field_0x8;
    be<s16> field_0xA;
    union {
        be<u32> field_0xC;
        struct {
            u8 _pad0xC_field_0xE[0x2];
            be<s16> field_0xE;
        };
    };
    be<u32> field_0x10;
};

PAINTSPLASH_OFFSET(Class_023446C8, mBase023446C8, 0x4);
PAINTSPLASH_OFFSET(Class_023446C8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_023446C8, field_0xA, 0xA);
PAINTSPLASH_OFFSET(Class_023446C8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_023446C8, field_0xE, 0xE);
PAINTSPLASH_OFFSET(Class_023446C8, field_0x10, 0x10);
