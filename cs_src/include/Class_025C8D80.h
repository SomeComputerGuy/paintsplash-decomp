#pragma once
#include "paintsplash.h"

struct Class_025C8D80 {
    u8 _pad0x0[0x4];
    be<u8> mReady0x4;
    u8 _pad0x5[0x3];
    be<u32> mMicResult0x8;
    be<u32> field_0xC;
    be<u32> field_0x10;
    u8 _pad0x14[0xC];
    be<u32> field_0x20;
    u8 _pad0x24[0x8];
    be<u32> field_0x2C;
    u8 _pad0x30[0x4];
    be<u32> field_0x34;
    be<u32> field_0x38;
    be<u32> field_0x3C;
    be<u32> field_0x40;
    u8 _pad0x44[0x104];
    be<u32> field_0x148;
    u8 _pad0x14C[0x170];
    be<u32> field_0x2BC;
};

PAINTSPLASH_OFFSET(Class_025C8D80, mReady0x4, 0x4);
PAINTSPLASH_OFFSET(Class_025C8D80, mMicResult0x8, 0x8);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0x148, 0x148);
PAINTSPLASH_OFFSET(Class_025C8D80, field_0x2BC, 0x2BC);
