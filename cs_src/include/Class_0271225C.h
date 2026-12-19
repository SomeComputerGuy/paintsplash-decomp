#pragma once
#include "paintsplash.h"

struct Class_0271225C {
    u8 _pad0x0[0x58];
    be<u32> mCodec0x58;
    u8 _pad0x5C[0xC];
    be<u32> field_0x68;
    u8 _pad0x6C[0x8];
    be<u32> field_0x74;
};

PAINTSPLASH_OFFSET(Class_0271225C, mCodec0x58, 0x58);
PAINTSPLASH_OFFSET(Class_0271225C, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_0271225C, field_0x74, 0x74);
