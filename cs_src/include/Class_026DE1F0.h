#pragma once
#include "paintsplash.h"

struct Class_026DE1F0 {
    u8 _pad0x0[0x708];
    be<u8> mStopRequested;
    be<u8> mRunning;
};

PAINTSPLASH_OFFSET(Class_026DE1F0, mStopRequested, 0x708);
PAINTSPLASH_OFFSET(Class_026DE1F0, mRunning, 0x709);
