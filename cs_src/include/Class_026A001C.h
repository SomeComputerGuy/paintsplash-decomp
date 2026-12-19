#pragma once
#include "paintsplash.h"

struct Class_026A001C {
    be<u8> mFirst0x0;
    be<u8> mSecond0x1;
    u8 _pad0x2[0x2];
    be<u16> field_0x4;
    u8 _pad0x6[0x1A];
    be<u32> field_0x20;
    u8 _pad0x24[0x10];
    be<u32> field_0x34;
    u8 _pad0x38[0x24];
    be<u32> mOffset0x5C;
};

PAINTSPLASH_OFFSET(Class_026A001C, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Class_026A001C, mSecond0x1, 0x1);
PAINTSPLASH_OFFSET(Class_026A001C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026A001C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_026A001C, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_026A001C, mOffset0x5C, 0x5C);
