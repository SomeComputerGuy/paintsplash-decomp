#pragma once
#include "paintsplash.h"

struct Class_02267FB4 {
    u8 _pad0x0[0x4EC];
    be<u32> field_0x4EC;
    u8 _pad0x4F0[0x38];
    be<u32> field_0x528;
    u8 _pad0x52C[0xC];
    be<u32> field_0x538;
    u8 _pad0x53C[0x404];
    be<u32> field_0x940;
    u8 _pad0x944[0x30];
    be<u32> field_0x974;
};

PAINTSPLASH_OFFSET(Class_02267FB4, field_0x4EC, 0x4EC);
PAINTSPLASH_OFFSET(Class_02267FB4, field_0x528, 0x528);
PAINTSPLASH_OFFSET(Class_02267FB4, field_0x538, 0x538);
PAINTSPLASH_OFFSET(Class_02267FB4, field_0x940, 0x940);
PAINTSPLASH_OFFSET(Class_02267FB4, field_0x974, 0x974);
