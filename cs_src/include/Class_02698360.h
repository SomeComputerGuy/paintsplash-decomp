#pragma once
#include "paintsplash.h"

struct Class_02698360 {
    be<u32> mDimension;
    be<u32> mWidth;
    be<u32> mHeight;
    be<u32> mDepth;
    be<u32> field_0x10;
    be<u32> mFormat;
    be<u32> field_0x18;
    be<u32> mUsage;
    u8 _pad0x20[0x10];
    be<u32> field_0x30;
    be<u32> field_0x34;
    u8 _pad0x38[0x3C];
    be<u32> field_0x74;
    be<u32> field_0x78;
    be<u32> field_0x7C;
    be<u32> field_0x80;
    be<u32> mComponents;
};

PAINTSPLASH_OFFSET(Class_02698360, mDimension, 0x0);
PAINTSPLASH_OFFSET(Class_02698360, mWidth, 0x4);
PAINTSPLASH_OFFSET(Class_02698360, mHeight, 0x8);
PAINTSPLASH_OFFSET(Class_02698360, mDepth, 0xC);
PAINTSPLASH_OFFSET(Class_02698360, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02698360, mFormat, 0x14);
PAINTSPLASH_OFFSET(Class_02698360, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02698360, mUsage, 0x1C);
PAINTSPLASH_OFFSET(Class_02698360, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02698360, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02698360, field_0x74, 0x74);
PAINTSPLASH_OFFSET(Class_02698360, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_02698360, field_0x7C, 0x7C);
PAINTSPLASH_OFFSET(Class_02698360, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_02698360, mComponents, 0x84);
