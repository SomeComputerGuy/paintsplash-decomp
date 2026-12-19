#pragma once
#include "paintsplash.h"

struct Class_02434C18 {
    u8 _pad0x0[0x2C];
    be<u32> field_0x2C;
    be<u32> field_0x30;
    u8 _pad0x34[0xC];
    be<u8> field_0x40;
    be<u8> field_0x41;
    be<u8> field_0x42;
    u8 _pad0x43[0x11];
    be<u16> field_0x54;
    u8 _pad0x56[0x6];
    be<u8> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_02434C18, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02434C18, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02434C18, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02434C18, field_0x41, 0x41);
PAINTSPLASH_OFFSET(Class_02434C18, field_0x42, 0x42);
PAINTSPLASH_OFFSET(Class_02434C18, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_02434C18, field_0x5C, 0x5C);
