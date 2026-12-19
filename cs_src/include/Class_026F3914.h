#pragma once
#include "paintsplash.h"

struct Class_026F3914 {
    u8 _pad0x0[0x2C];
    be<u32> field_0x2C;
    u8 _pad0x30[0x10];
    be<u32> field_0x40;
    u8 _pad0x44[0xC];
    be<u32> field_0x50;
    be<u32> field_0x54;
    be<u32> field_0x58;
    be<u8> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_026F3914, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_026F3914, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_026F3914, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_026F3914, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_026F3914, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_026F3914, field_0x5C, 0x5C);
