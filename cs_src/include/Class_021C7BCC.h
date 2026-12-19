#pragma once
#include "paintsplash.h"

struct Class_021C7BCC {
    u8 _pad0x0[0x98];
    be<u32> mHandle0x98;
    u8 _pad0x9C[0x4B];
    be<u8> field_0xE7;
};

PAINTSPLASH_OFFSET(Class_021C7BCC, mHandle0x98, 0x98);
PAINTSPLASH_OFFSET(Class_021C7BCC, field_0xE7, 0xE7);
