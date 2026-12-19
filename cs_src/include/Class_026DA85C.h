#pragma once
#include "paintsplash.h"

struct Class_026DA85C {
    u8 _pad0x0[0x4];
    be<u8> field_0x4;
    be<u8> mBusy0x5;
    u8 _pad0x6[0x2];
    be<u32> field_0x8;
    be<u32> mCommand0xC;
    be<u32> mDeferred0x10;
    u8 _pad0x14[0x20];
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_026DA85C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026DA85C, mBusy0x5, 0x5);
PAINTSPLASH_OFFSET(Class_026DA85C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026DA85C, mCommand0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026DA85C, mDeferred0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026DA85C, field_0x34, 0x34);
