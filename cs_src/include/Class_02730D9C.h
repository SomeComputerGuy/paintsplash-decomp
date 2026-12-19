#pragma once
#include "paintsplash.h"

struct Class_02730D9C {
    u8 _pad0x0[0x60];
    be<u8> mCurrent;
    be<u8> mIndex;
};

PAINTSPLASH_OFFSET(Class_02730D9C, mCurrent, 0x60);
PAINTSPLASH_OFFSET(Class_02730D9C, mIndex, 0x61);
