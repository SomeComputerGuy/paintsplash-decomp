#pragma once
#include "paintsplash.h"

struct Class_027317F0 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0x20];
    be<u8> field_0x30;
    u8 _pad0x31[0x3];
    be<u32> field_0x34;
    be<u16> field_0x38;
};

PAINTSPLASH_OFFSET(Class_027317F0, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_027317F0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_027317F0, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_027317F0, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_027317F0, field_0x38, 0x38);
