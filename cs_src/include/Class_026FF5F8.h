#pragma once
#include "paintsplash.h"

struct Class_026FF5F8 {
    u8 _pad0x0[0x4A0];
    be<u32> mCount0x4A0;
    u8 _pad0x4A4[0x4C8D];
    be<u8> field_0x5131;
};

PAINTSPLASH_OFFSET(Class_026FF5F8, mCount0x4A0, 0x4A0);
PAINTSPLASH_OFFSET(Class_026FF5F8, field_0x5131, 0x5131);
