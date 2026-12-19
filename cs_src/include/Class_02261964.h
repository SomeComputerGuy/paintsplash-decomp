#pragma once
#include "paintsplash.h"

struct Class_02261964 {
    u8 _pad0x0[0x520];
    be<u32> mFlags0x520;
    u8 _pad0x524[0x14];
    be<u32> field_0x538;
    u8 _pad0x53C[0x428];
    be<u32> field_0x964;
};

PAINTSPLASH_OFFSET(Class_02261964, mFlags0x520, 0x520);
PAINTSPLASH_OFFSET(Class_02261964, field_0x538, 0x538);
PAINTSPLASH_OFFSET(Class_02261964, field_0x964, 0x964);
