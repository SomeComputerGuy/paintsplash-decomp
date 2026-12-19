#pragma once
#include "paintsplash.h"

struct Class_0242CCEC {
    u8 _pad0x0[0x44];
    be<u32> mBegin0x44;
    be<u32> mEnd0x48;
};

PAINTSPLASH_OFFSET(Class_0242CCEC, mBegin0x44, 0x44);
PAINTSPLASH_OFFSET(Class_0242CCEC, mEnd0x48, 0x48);
