#pragma once
#include "paintsplash.h"

struct Class_023989D0 {
    u8 _pad0x0[0x28];
    be<u8> field_0x28;
    u8 _pad0x29[0x77];
    be<u32> field_0xA0;
    u8 _pad0xA4[0x74];
    be<u32> field_0x118;
    be<u32> field_0x11C;
    u8 _pad0x120[0x30];
    be<u32> field_0x150;
    u8 _pad0x154[0x24];
    be<u32> field_0x178;
};

PAINTSPLASH_OFFSET(Class_023989D0, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_023989D0, field_0xA0, 0xA0);
PAINTSPLASH_OFFSET(Class_023989D0, field_0x118, 0x118);
PAINTSPLASH_OFFSET(Class_023989D0, field_0x11C, 0x11C);
PAINTSPLASH_OFFSET(Class_023989D0, field_0x150, 0x150);
PAINTSPLASH_OFFSET(Class_023989D0, field_0x178, 0x178);
