#pragma once
#include "paintsplash.h"

struct Class_0236D184 {
    u8 _pad0x0[0x38];
    be<f32> mValue;
    u8 _pad0x3C[0x54];
    be<u8> mChanged;
};

PAINTSPLASH_OFFSET(Class_0236D184, mValue, 0x38);
PAINTSPLASH_OFFSET(Class_0236D184, mChanged, 0x90);
