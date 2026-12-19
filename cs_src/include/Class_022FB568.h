#pragma once
#include "paintsplash.h"

struct Class_022FB568 {
    u8 _pad0x0[0x24];
    be<u32> field_0x24;
    u8 _pad0x28[0x10];
    be<u32> field_0x38;
    u8 _pad0x3C[0xC];
    be<u32> mCurrent0x48;
    u8 _pad0x4C[0x4];
    be<u32> field_0x50;
    u8 _pad0x54[0x30];
    be<f32> field_0x84;
    be<f32> field_0x88;
    be<u32> mState0x8C;
};

PAINTSPLASH_OFFSET(Class_022FB568, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_022FB568, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_022FB568, mCurrent0x48, 0x48);
PAINTSPLASH_OFFSET(Class_022FB568, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_022FB568, field_0x84, 0x84);
PAINTSPLASH_OFFSET(Class_022FB568, field_0x88, 0x88);
PAINTSPLASH_OFFSET(Class_022FB568, mState0x8C, 0x8C);
