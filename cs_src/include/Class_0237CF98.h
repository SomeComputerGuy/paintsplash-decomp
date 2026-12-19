#pragma once
#include "paintsplash.h"

struct Class_0237CF98 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> mColorBuffer0;
    u8 _pad0x10[0x4];
    be<u32> mColorBuffer1;
    be<u32> mColorBuffer2;
    be<u32> mColorBuffer4;
    be<u32> mColorBuffer3;
    be<u32> mDepthBuffer;
    be<u32> field_0x28;
    u8 _pad0x2C[0xC];
    be<u32> field_0x38;
    u8 _pad0x3C[0x24];
    be<u32> field_0x60;
    u8 _pad0x64[0x78];
    be<f32> field_0xDC;
    be<u8> field_0xE0;
    be<u8> field_0xE1;
};

PAINTSPLASH_OFFSET(Class_0237CF98, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0237CF98, mColorBuffer0, 0xC);
PAINTSPLASH_OFFSET(Class_0237CF98, mColorBuffer1, 0x14);
PAINTSPLASH_OFFSET(Class_0237CF98, mColorBuffer2, 0x18);
PAINTSPLASH_OFFSET(Class_0237CF98, mColorBuffer4, 0x1C);
PAINTSPLASH_OFFSET(Class_0237CF98, mColorBuffer3, 0x20);
PAINTSPLASH_OFFSET(Class_0237CF98, mDepthBuffer, 0x24);
PAINTSPLASH_OFFSET(Class_0237CF98, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_0237CF98, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_0237CF98, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_0237CF98, field_0xDC, 0xDC);
PAINTSPLASH_OFFSET(Class_0237CF98, field_0xE0, 0xE0);
PAINTSPLASH_OFFSET(Class_0237CF98, field_0xE1, 0xE1);
