#pragma once
#include "paintsplash.h"

struct Class_02370D44 {
    u8 _pad0x0[0x48];
    be<f32> mFirst0x48;
    be<f32> mSecond0x4C;
    be<f32> mThird0x50;
};

PAINTSPLASH_OFFSET(Class_02370D44, mFirst0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02370D44, mSecond0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02370D44, mThird0x50, 0x50);
