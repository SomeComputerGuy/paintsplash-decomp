#pragma once
#include "paintsplash.h"

struct Class_025DE274 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    be<s16> field_0x3C;
    be<s16> field_0x3E;
    union {
        be<u32> field_0x40;
        struct {
            u8 _pad0x40_field_0x42[0x2];
            be<s16> field_0x42;
        };
    };
};

PAINTSPLASH_OFFSET(Class_025DE274, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_025DE274, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_025DE274, field_0x3E, 0x3E);
PAINTSPLASH_OFFSET(Class_025DE274, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_025DE274, field_0x42, 0x42);
