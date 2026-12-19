#pragma once
#include "paintsplash.h"

struct Class_100A00CC {
    be<u32> field_0x0;
    u8 _pad0x4[0x18];
    be<u32> field_0x1C;
    be<u32> mCursorCapacity;
    be<u32> mCursorCount;
    be<f32> mLastFrame;
    be<u32> field_0x2C;
    u8 _pad0x30[0x8];
    be<u32> mTable0x38;
    be<u16> field_0x3C;
    u8 _pad0x3E[0x2];
    be<u16> mCount;
    u8 _pad0x42[0x6];
    be<u32> field_0x48;
    u8 _pad0x4C[0xC];
    be<u32> field_0x58;
    be<u32> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_100A00CC, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_100A00CC, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_100A00CC, mCursorCapacity, 0x20);
PAINTSPLASH_OFFSET(Class_100A00CC, mCursorCount, 0x24);
PAINTSPLASH_OFFSET(Class_100A00CC, mLastFrame, 0x28);
PAINTSPLASH_OFFSET(Class_100A00CC, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_100A00CC, mTable0x38, 0x38);
PAINTSPLASH_OFFSET(Class_100A00CC, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_100A00CC, mCount, 0x40);
PAINTSPLASH_OFFSET(Class_100A00CC, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_100A00CC, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_100A00CC, field_0x5C, 0x5C);
