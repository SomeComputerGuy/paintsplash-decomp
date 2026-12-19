#pragma once
#include "paintsplash.h"

struct Class_025C8E18 {
    u8 _pad0x0[0x28];
    be<u32> mBuffer0x28;
    u8 _pad0x2C[0x4];
    be<u32> mBuffer0x30;
    u8 _pad0x34[0x4];
    be<u32> mBuffer0x38;
};

PAINTSPLASH_OFFSET(Class_025C8E18, mBuffer0x28, 0x28);
PAINTSPLASH_OFFSET(Class_025C8E18, mBuffer0x30, 0x30);
PAINTSPLASH_OFFSET(Class_025C8E18, mBuffer0x38, 0x38);
