#pragma once
#include "paintsplash.h"

struct Class_0260DE5C {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    u8 _pad0x3C[0xC0];
    be<u32> field_0xFC;
    be<u32> field_0x100;
    be<u32> field_0x104;
};

PAINTSPLASH_OFFSET(Class_0260DE5C, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_0260DE5C, field_0xFC, 0xFC);
PAINTSPLASH_OFFSET(Class_0260DE5C, field_0x100, 0x100);
PAINTSPLASH_OFFSET(Class_0260DE5C, field_0x104, 0x104);
