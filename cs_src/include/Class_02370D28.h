#pragma once
#include "paintsplash.h"

struct Class_02370D28 {
    u8 _pad0x0[0x3C];
    be<f32> mFirst0x3C;
    be<f32> mSecond0x40;
    be<f32> mThird0x44;
};

PAINTSPLASH_OFFSET(Class_02370D28, mFirst0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02370D28, mSecond0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02370D28, mThird0x44, 0x44);
