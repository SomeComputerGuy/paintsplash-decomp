#pragma once
#include "paintsplash.h"

struct Class_026403C4 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    be<u8> field_0x10;
    u8 _pad0x11[0x7];
    be<u32> field_0x18;
    u8 _pad0x1C[0x18];
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_026403C4, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026403C4, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026403C4, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026403C4, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_026403C4, field_0x34, 0x34);
