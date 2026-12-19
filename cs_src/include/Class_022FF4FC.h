#pragma once
#include "paintsplash.h"

struct Class_022FF4FC {
    u8 _pad0x0[0x14];
    be<u32> mFirst0x14;
    be<u32> mSecond0x18;
};

PAINTSPLASH_OFFSET(Class_022FF4FC, mFirst0x14, 0x14);
PAINTSPLASH_OFFSET(Class_022FF4FC, mSecond0x18, 0x18);
