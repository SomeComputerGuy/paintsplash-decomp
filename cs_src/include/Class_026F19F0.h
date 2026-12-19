#pragma once
#include "paintsplash.h"

struct Class_026F19F0 {
    u8 _pad0x0[0x25];
    be<u8> mStartRequested;
    u8 _pad0x26[0x278];
    be<u8> mLinked;
};

PAINTSPLASH_OFFSET(Class_026F19F0, mStartRequested, 0x25);
PAINTSPLASH_OFFSET(Class_026F19F0, mLinked, 0x29E);
