#pragma once
#include "paintsplash.h"

struct Class_025AB704 {
    u8 _pad0x0[0x98];
    be<u32> field_0x98;
    be<u32> field_0x9C;
    u8 _pad0xA0[0x8];
    be<f32> field_0xA8;
    u8 _pad0xAC[0x4];
    be<u32> field_0xB0;
    be<u32> field_0xB4;
    u8 _pad0xB8[0x10];
    be<f32> field_0xC8;
    u8 _pad0xCC[0x4];
    be<u8> field_0xD0;
    be<u8> field_0xD1;
};

PAINTSPLASH_OFFSET(Class_025AB704, field_0x98, 0x98);
PAINTSPLASH_OFFSET(Class_025AB704, field_0x9C, 0x9C);
PAINTSPLASH_OFFSET(Class_025AB704, field_0xA8, 0xA8);
PAINTSPLASH_OFFSET(Class_025AB704, field_0xB0, 0xB0);
PAINTSPLASH_OFFSET(Class_025AB704, field_0xB4, 0xB4);
PAINTSPLASH_OFFSET(Class_025AB704, field_0xC8, 0xC8);
PAINTSPLASH_OFFSET(Class_025AB704, field_0xD0, 0xD0);
PAINTSPLASH_OFFSET(Class_025AB704, field_0xD1, 0xD1);
