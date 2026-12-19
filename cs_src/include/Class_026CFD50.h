#pragma once
#include "paintsplash.h"

struct Class_026CFD50 {
    u8 _pad0x0[0x274];
    be<u32> mTable0x274;
    be<u32> mTable0x278;
    be<u32> mTable0x27C;
};

PAINTSPLASH_OFFSET(Class_026CFD50, mTable0x274, 0x274);
PAINTSPLASH_OFFSET(Class_026CFD50, mTable0x278, 0x278);
PAINTSPLASH_OFFSET(Class_026CFD50, mTable0x27C, 0x27C);
