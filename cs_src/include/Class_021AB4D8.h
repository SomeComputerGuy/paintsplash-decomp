#pragma once
#include "paintsplash.h"

struct Class_021AB4D8 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x252];
    be<u32> field_0x254;
    u8 _pad0x258[0x50];
    be<f32> field_0x2A8;
    be<f32> field_0x2AC;
    be<f32> field_0x2B0;
    u8 _pad0x2B4[0xCC];
    be<u32> field_0x380;
    u8 _pad0x384[0x50B5];
    be<u8> field_0x5439;
    u8 _pad0x543A[0x127];
    be<u8> field_0x5561;
    u8 _pad0x5562[0x6A];
    be<f32> field_0x55CC;
    be<f32> field_0x55D0;
    be<f32> field_0x55D4;
    u8 _pad0x55D8[0xF90];
    be<u32> field_0x6568;
    u8 _pad0x656C[0x15C];
    be<u8> field_0x66C8;
};

PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x254, 0x254);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x2A8, 0x2A8);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x2AC, 0x2AC);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x2B0, 0x2B0);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x380, 0x380);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x5439, 0x5439);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x5561, 0x5561);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x55CC, 0x55CC);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x55D0, 0x55D0);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x55D4, 0x55D4);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x6568, 0x6568);
PAINTSPLASH_OFFSET(Class_021AB4D8, field_0x66C8, 0x66C8);
