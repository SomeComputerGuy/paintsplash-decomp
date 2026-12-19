#pragma once
#include "paintsplash.h"

struct Class_0271D5A8 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x4];
    be<u8> field_0x10;
    u8 _pad0x11[0x3];
    be<u32> field_0x14;
    u8 _pad0x18[0x20];
    be<u16> field_0x38;
    u8 _pad0x3A[0x2];
    be<u32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_0271D5A8, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0271D5A8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0271D5A8, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_0271D5A8, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_0271D5A8, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_0271D5A8, field_0x3C, 0x3C);
