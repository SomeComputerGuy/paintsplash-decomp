#pragma once
#include "paintsplash.h"

struct Class_026DF588 {
    be<u32> mCurve;
    be<u8> mNormalizeCenter;
    be<u8> mClampUnity;
    be<u8> mDisableSurround;
};

PAINTSPLASH_OFFSET(Class_026DF588, mCurve, 0x0);
PAINTSPLASH_OFFSET(Class_026DF588, mNormalizeCenter, 0x4);
PAINTSPLASH_OFFSET(Class_026DF588, mClampUnity, 0x5);
PAINTSPLASH_OFFSET(Class_026DF588, mDisableSurround, 0x6);
