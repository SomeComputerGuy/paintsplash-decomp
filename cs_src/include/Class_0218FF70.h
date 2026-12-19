#pragma once
#include "paintsplash.h"

struct Class_0218FF70 {
    u8 _pad0x0[0x6BC];
    be<u32> field_0x6BC;
    u8 _pad0x6C0[0x1658];
    be<u32> field_0x1D18;
    u8 _pad0x1D1C[0x22A];
    be<u8> mRegistered0x1F46;
};

PAINTSPLASH_OFFSET(Class_0218FF70, field_0x6BC, 0x6BC);
PAINTSPLASH_OFFSET(Class_0218FF70, field_0x1D18, 0x1D18);
PAINTSPLASH_OFFSET(Class_0218FF70, mRegistered0x1F46, 0x1F46);
