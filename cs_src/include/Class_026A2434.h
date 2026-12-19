#pragma once
#include "paintsplash.h"

struct Class_026A2434 {
    be<u16> mCount0x0;
    u8 _pad0x2[0xE];
    be<u32> field_0x10;
    be<u32> field_0x14;
    be<u32> mBufferOffset0x18;
};

PAINTSPLASH_OFFSET(Class_026A2434, mCount0x0, 0x0);
PAINTSPLASH_OFFSET(Class_026A2434, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026A2434, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026A2434, mBufferOffset0x18, 0x18);
