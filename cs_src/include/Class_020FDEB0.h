#pragma once
#include "paintsplash.h"

struct Class_020FDEB0 {
    u8 _pad0x0[0x10];
    union {
        be<u32> field_0x10;
        struct {
            u8 _pad0x10_field_0x12[0x2];
            be<u16> field_0x12;
        };
    };
};

PAINTSPLASH_OFFSET(Class_020FDEB0, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020FDEB0, field_0x12, 0x12);
