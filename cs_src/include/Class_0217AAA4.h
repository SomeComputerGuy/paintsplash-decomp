#pragma once
#include "paintsplash.h"

struct Class_0217AAA4 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x1D8];
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x8];
    be<u32> field_0x1EC;
    be<u32> field_0x1F0;
    be<u32> field_0x1F4;
    u8 _pad0x1F8[0x68];
    be<u32> mPairField0x0;
    be<u32> mPairField0x4;
};

PAINTSPLASH_OFFSET(Class_0217AAA4, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0217AAA4, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0217AAA4, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_0217AAA4, field_0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Class_0217AAA4, field_0x1F0, 0x1F0);
PAINTSPLASH_OFFSET(Class_0217AAA4, field_0x1F4, 0x1F4);
PAINTSPLASH_OFFSET(Class_0217AAA4, mPairField0x0, 0x260);
PAINTSPLASH_OFFSET(Class_0217AAA4, mPairField0x4, 0x264);
