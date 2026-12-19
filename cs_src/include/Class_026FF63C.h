#pragma once
#include "paintsplash.h"

struct Class_026FF63C {
    u8 _pad0x0[0x4A0];
    be<u32> mCount0x4A0;
    u8 _pad0x4A4[0x4C9C];
    be<u32> field_0x5140;
};

PAINTSPLASH_OFFSET(Class_026FF63C, mCount0x4A0, 0x4A0);
PAINTSPLASH_OFFSET(Class_026FF63C, field_0x5140, 0x5140);
