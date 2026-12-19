#pragma once
#include "paintsplash.h"

struct Class_021B362C {
    u8 _pad0x0[0x3220];
    be<u32> mPairFirst0x3220;
    be<u32> mPairSecond0x3224;
    u8 _pad0x3228[0x1EC];
    be<u32> mCount0x3414;
};

PAINTSPLASH_OFFSET(Class_021B362C, mPairFirst0x3220, 0x3220);
PAINTSPLASH_OFFSET(Class_021B362C, mPairSecond0x3224, 0x3224);
PAINTSPLASH_OFFSET(Class_021B362C, mCount0x3414, 0x3414);
