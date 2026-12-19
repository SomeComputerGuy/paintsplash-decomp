#pragma once
#include "paintsplash.h"

struct Class_0236D144 {
    u8 _pad0x0[0x34];
    be<f32> field_0x34;
    u8 _pad0x38[0x40];
    be<f32> mLimit0x78;
    u8 _pad0x7C[0x14];
    be<u8> mChanged0x90;
};

PAINTSPLASH_OFFSET(Class_0236D144, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_0236D144, mLimit0x78, 0x78);
PAINTSPLASH_OFFSET(Class_0236D144, mChanged0x90, 0x90);
