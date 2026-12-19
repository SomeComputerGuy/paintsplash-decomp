#pragma once
#include "paintsplash.h"

struct Class_021521CC {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x1D8];
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x108];
    be<f32> field_0x2EC;
    be<f32> field_0x2F0;
    be<u8> field_0x2F4;
    u8 _pad0x2F5[0xF];
    be<f32> field_0x304;
};

PAINTSPLASH_OFFSET(Class_021521CC, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_021521CC, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021521CC, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_021521CC, field_0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Class_021521CC, field_0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Class_021521CC, field_0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Class_021521CC, field_0x304, 0x304);
