#pragma once
#include "paintsplash.h"

struct Class_021238A4 {
    u8 _pad0x0[0x4];
    be<u32> mVTable0x4;
    u8 _pad0x8[0x1];
    be<u8> field_0x9;
    u8 _pad0xA[0x2];
    be<u32> field_0xC;
    u8 _pad0x10[0x8];
    be<u32> field_0x18;
    be<u32> field_0x1C;
    u8 _pad0x20[0x8];
    be<u32> field_0x28;
    be<u32> field_0x2C;
    u8 _pad0x30[0x10];
    be<u8> field_0x40;
};

PAINTSPLASH_OFFSET(Class_021238A4, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021238A4, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_021238A4, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_021238A4, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_021238A4, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_021238A4, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_021238A4, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_021238A4, field_0x40, 0x40);
