#pragma once
#include "paintsplash.h"

struct Class_0214FEBC {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x11E];
    be<u32> field_0x120;
    u8 _pad0x124[0xE4];
    be<u32> field_0x208;
    be<u32> field_0x20C;
    u8 _pad0x210[0xF0];
    be<u8> field_0x300;
    be<u8> field_0x301;
};

PAINTSPLASH_OFFSET(Class_0214FEBC, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0214FEBC, field_0x120, 0x120);
PAINTSPLASH_OFFSET(Class_0214FEBC, field_0x208, 0x208);
PAINTSPLASH_OFFSET(Class_0214FEBC, field_0x20C, 0x20C);
PAINTSPLASH_OFFSET(Class_0214FEBC, field_0x300, 0x300);
PAINTSPLASH_OFFSET(Class_0214FEBC, field_0x301, 0x301);
