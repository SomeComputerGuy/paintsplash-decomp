#pragma once
#include "paintsplash.h"

struct Class_026F4A70 {
    be<u32> mFlags0x0;
    union {
        be<u32> field_0x4;
        struct {
            u8 _pad0x4_field_0x7[0x3];
            be<u8> field_0x7;
        };
    };
};

PAINTSPLASH_OFFSET(Class_026F4A70, mFlags0x0, 0x0);
PAINTSPLASH_OFFSET(Class_026F4A70, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026F4A70, field_0x7, 0x7);
