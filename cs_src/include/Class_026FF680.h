#pragma once
#include "paintsplash.h"

struct Class_026FF680 {
    u8 _pad0x0[0x4A0];
    be<u32> mTrackCount;
    u8 _pad0x4A4[0x4C9C];
    be<u32> field_0x5140;
};

PAINTSPLASH_OFFSET(Class_026FF680, mTrackCount, 0x4A0);
PAINTSPLASH_OFFSET(Class_026FF680, field_0x5140, 0x5140);
