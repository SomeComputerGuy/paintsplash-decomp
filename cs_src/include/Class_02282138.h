#pragma once
#include "paintsplash.h"

struct Class_02282138 {
    u8 _pad0x0[0x898];
    be<u32> field_0x898;
    u8 _pad0x89C[0xD8];
    be<u32> field_0x974;
    u8 _pad0x978[0x320];
    be<u32> field_0xC98;
    be<u32> field_0xC9C;
    be<u32> field_0xCA0;
};

PAINTSPLASH_OFFSET(Class_02282138, field_0x898, 0x898);
PAINTSPLASH_OFFSET(Class_02282138, field_0x974, 0x974);
PAINTSPLASH_OFFSET(Class_02282138, field_0xC98, 0xC98);
PAINTSPLASH_OFFSET(Class_02282138, field_0xC9C, 0xC9C);
PAINTSPLASH_OFFSET(Class_02282138, field_0xCA0, 0xCA0);
