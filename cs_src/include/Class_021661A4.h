#pragma once
#include "paintsplash.h"

struct Class_021661A4 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> field_0x4;
    u8 _pad0x8[0x4];
    be<u32> field_0xC;
    u8 _pad0x10[0x8];
    be<u32> field_0x18;
    u8 _pad0x1C[0x54];
    be<u32> field_0x70;
    be<u32> field_0x74;
};

PAINTSPLASH_OFFSET(Class_021661A4, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_021661A4, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021661A4, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_021661A4, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_021661A4, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_021661A4, field_0x74, 0x74);
