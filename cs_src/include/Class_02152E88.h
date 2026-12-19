#pragma once
#include "paintsplash.h"

struct Class_02152E88 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> field_0x4;
    u8 _pad0x8[0x450];
    be<u32> field_0x458;
    be<u32> field_0x45C;
    u8 _pad0x460[0x20];
    be<u32> field_0x480;
};

PAINTSPLASH_OFFSET(Class_02152E88, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_02152E88, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02152E88, field_0x458, 0x458);
PAINTSPLASH_OFFSET(Class_02152E88, field_0x45C, 0x45C);
PAINTSPLASH_OFFSET(Class_02152E88, field_0x480, 0x480);
