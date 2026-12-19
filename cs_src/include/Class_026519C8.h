#pragma once
#include "paintsplash.h"

struct Class_026519C8 {
    u8 _pad0x0[0x20];
    be<u8> field_0x20;
    u8 _pad0x21[0x3];
    be<u32> field_0x24;
    be<u32> field_0x28;
    u8 _pad0x2C[0x8];
    be<u8> field_0x34;
    u8 _pad0x35[0x87];
    be<u32> field_0xBC;
    u8 _pad0xC0[0xBAC];
    be<u32> field_0xC6C;
};

PAINTSPLASH_OFFSET(Class_026519C8, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_026519C8, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_026519C8, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_026519C8, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_026519C8, field_0xBC, 0xBC);
PAINTSPLASH_OFFSET(Class_026519C8, field_0xC6C, 0xC6C);
