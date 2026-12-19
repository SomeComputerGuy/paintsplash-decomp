#pragma once
#include "paintsplash.h"

struct Class_02295058 {
    u8 _pad0x0[0x44];
    be<f32> mX0x44;
    be<f32> mY0x48;
    be<f32> mZ0x4C;
    be<f32> mW0x50;
    be<f32> mLow0x54;
    be<f32> mHigh0x58;
};

PAINTSPLASH_OFFSET(Class_02295058, mX0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02295058, mY0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02295058, mZ0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02295058, mW0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02295058, mLow0x54, 0x54);
PAINTSPLASH_OFFSET(Class_02295058, mHigh0x58, 0x58);
