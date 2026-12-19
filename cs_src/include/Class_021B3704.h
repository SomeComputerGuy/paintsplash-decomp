#pragma once
#include "paintsplash.h"

struct Class_021B3704 {
    u8 _pad0x0[0x3228];
    be<u32> mPairFirst0x3228;
    be<u32> mPairSecond0x322C;
    u8 _pad0x3230[0x1E4];
    be<u32> mCount0x3414;
};

PAINTSPLASH_OFFSET(Class_021B3704, mPairFirst0x3228, 0x3228);
PAINTSPLASH_OFFSET(Class_021B3704, mPairSecond0x322C, 0x322C);
PAINTSPLASH_OFFSET(Class_021B3704, mCount0x3414, 0x3414);
