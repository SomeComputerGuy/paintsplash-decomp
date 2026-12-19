#pragma once
#include "paintsplash.h"

struct Class_02152D30 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    be<u8> field_0x2;
    u8 _pad0x3[0x1];
    be<u32> field_0x4;
    u8 _pad0x8[0x1E0];
    be<u32> field_0x1E8;
    u8 _pad0x1EC[0x80];
    be<u32> field_0x26C;
    u8 _pad0x270[0x4];
    be<u32> field_0x274;
    u8 _pad0x278[0x50];
    be<u32> field_0x2C8;
    be<u32> field_0x2CC;
    u8 _pad0x2D0[0x184];
    be<u32> field_0x454;
    be<u32> field_0x458;
    be<u32> field_0x45C;
    u8 _pad0x460[0x8];
    be<u32> field_0x468;
    be<u32> field_0x46C;
};

PAINTSPLASH_OFFSET(Class_02152D30, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x1E8, 0x1E8);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x26C, 0x26C);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x274, 0x274);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x2C8, 0x2C8);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x2CC, 0x2CC);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x454, 0x454);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x458, 0x458);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x45C, 0x45C);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x468, 0x468);
PAINTSPLASH_OFFSET(Class_02152D30, field_0x46C, 0x46C);
