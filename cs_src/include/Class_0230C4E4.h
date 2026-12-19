#pragma once
#include "paintsplash.h"

struct Class_0230C4E4 {
    u8 _pad0x0[0x6C];
    be<u8> mStage0;
    be<u8> mStage1;
    be<u8> mStage2;
};

PAINTSPLASH_OFFSET(Class_0230C4E4, mStage0, 0x6C);
PAINTSPLASH_OFFSET(Class_0230C4E4, mStage1, 0x6D);
PAINTSPLASH_OFFSET(Class_0230C4E4, mStage2, 0x6E);
