#pragma once
#include "paintsplash.h"

struct Class_026DC050 {
    u8 _pad0x0[0x375];
    be<u8> mStartRequested;
    be<u8> mRunning;
    be<u8> mPauseRequested;
    be<u8> mPaused;
};

PAINTSPLASH_OFFSET(Class_026DC050, mStartRequested, 0x375);
PAINTSPLASH_OFFSET(Class_026DC050, mRunning, 0x376);
PAINTSPLASH_OFFSET(Class_026DC050, mPauseRequested, 0x377);
PAINTSPLASH_OFFSET(Class_026DC050, mPaused, 0x378);
