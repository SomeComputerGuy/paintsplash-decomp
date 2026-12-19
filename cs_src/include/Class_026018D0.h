#pragma once
#include "paintsplash.h"

struct Class_026018D0 {
    u8 _pad0x0[0x200];
    be<u8> mEnabled0x200;
    u8 _pad0x201[0x27];
    be<f32> mFirst0x228;
    be<f32> mSecond0x22C;
};

PAINTSPLASH_OFFSET(Class_026018D0, mEnabled0x200, 0x200);
PAINTSPLASH_OFFSET(Class_026018D0, mFirst0x228, 0x228);
PAINTSPLASH_OFFSET(Class_026018D0, mSecond0x22C, 0x22C);
