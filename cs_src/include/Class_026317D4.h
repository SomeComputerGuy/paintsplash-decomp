#pragma once
#include "paintsplash.h"

struct Class_026317D4 {
    u8 _pad0x0[0x30];
    be<u32> mBegin0x30;
    be<u32> mEnd0x34;
};

PAINTSPLASH_OFFSET(Class_026317D4, mBegin0x30, 0x30);
PAINTSPLASH_OFFSET(Class_026317D4, mEnd0x34, 0x34);
