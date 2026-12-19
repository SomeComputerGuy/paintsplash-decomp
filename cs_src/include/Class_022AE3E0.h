#pragma once
#include "paintsplash.h"

struct Class_022AE3E0 {
    u8 _pad0x0[0xD];
    be<u8> mFlagByte0x0D;
    u8 _pad0xE[0x16];
    be<f32> field_0x24;
    u8 _pad0x28[0x8];
    be<u32> field_0x30;
    be<u32> field_0x34;
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_022AE3E0, mFlagByte0x0D, 0xD);
PAINTSPLASH_OFFSET(Class_022AE3E0, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_022AE3E0, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_022AE3E0, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_022AE3E0, field_0x38, 0x38);
