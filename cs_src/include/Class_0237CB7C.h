#pragma once
#include "paintsplash.h"

struct Class_0237CB7C {
    u8 _pad0x0[0x8];
    be<u32> mContextHolder;
    u8 _pad0xC[0x20];
    be<u32> mDepthTex;
};

PAINTSPLASH_OFFSET(Class_0237CB7C, mContextHolder, 0x8);
PAINTSPLASH_OFFSET(Class_0237CB7C, mDepthTex, 0x2C);
