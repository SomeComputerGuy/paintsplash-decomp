#pragma once
#include "paintsplash.h"

struct Class_025BFBDC {
    u8 _pad0x0[0x4];
    be<u32> mHolder0x4;
    u8 _pad0x8[0x20];
    be<u32> mSink0x28;
    u8 _pad0x2C[0x54];
    be<u32> mParams0x80;
};

PAINTSPLASH_OFFSET(Class_025BFBDC, mHolder0x4, 0x4);
PAINTSPLASH_OFFSET(Class_025BFBDC, mSink0x28, 0x28);
PAINTSPLASH_OFFSET(Class_025BFBDC, mParams0x80, 0x80);
