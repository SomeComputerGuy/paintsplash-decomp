#pragma once
#include "paintsplash.h"

struct Class_0243C310 {
    u8 _pad0x0[0x8];
    be<u32> mObject0x08;
    u8 _pad0xC[0xB08];
    be<u32> mState0xB14;
};

PAINTSPLASH_OFFSET(Class_0243C310, mObject0x08, 0x8);
PAINTSPLASH_OFFSET(Class_0243C310, mState0xB14, 0xB14);
