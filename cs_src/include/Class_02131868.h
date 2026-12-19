#pragma once
#include "paintsplash.h"

struct Class_02131868 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x334];
    be<u8> field_0x344;
    be<u8> field_0x345;
    be<u8> field_0x346;
    be<u8> field_0x347;
};

PAINTSPLASH_OFFSET(Class_02131868, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02131868, field_0x344, 0x344);
PAINTSPLASH_OFFSET(Class_02131868, field_0x345, 0x345);
PAINTSPLASH_OFFSET(Class_02131868, field_0x346, 0x346);
PAINTSPLASH_OFFSET(Class_02131868, field_0x347, 0x347);
