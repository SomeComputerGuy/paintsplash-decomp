#pragma once
#include "paintsplash.h"

struct Class_026F1C44 {
    u8 _pad0x0[0x24];
    be<u8> field_0x24;
    u8 _pad0x25[0x2];
    be<u8> field_0x27;
    u8 _pad0x28[0x14C];
    be<u32> field_0x174;
    u8 _pad0x178[0x8];
    be<u32> field_0x180;
    u8 _pad0x184[0x8];
    be<u32> field_0x18C;
    u8 _pad0x190[0x10D];
    be<u8> field_0x29D;
    u8 _pad0x29E[0x12];
    be<u32> field_0x2B0;
    be<u32> field_0x2B4;
};

PAINTSPLASH_OFFSET(Class_026F1C44, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_026F1C44, field_0x27, 0x27);
PAINTSPLASH_OFFSET(Class_026F1C44, field_0x174, 0x174);
PAINTSPLASH_OFFSET(Class_026F1C44, field_0x180, 0x180);
PAINTSPLASH_OFFSET(Class_026F1C44, field_0x18C, 0x18C);
PAINTSPLASH_OFFSET(Class_026F1C44, field_0x29D, 0x29D);
PAINTSPLASH_OFFSET(Class_026F1C44, field_0x2B0, 0x2B0);
PAINTSPLASH_OFFSET(Class_026F1C44, field_0x2B4, 0x2B4);
