#pragma once
#include "paintsplash.h"

struct Class_02360458 {
    be<u32> mFirst0x0;
    be<u32> mFirst0x4;
    be<u32> mFirst0x8;
    be<u32> mSecond0xC;
    be<u32> mSecond0x10;
    be<u32> mSecond0x14;
    u8 _pad0x18[0xC];
    be<f32> field_0x24;
    be<f32> mScale0x28;
};

PAINTSPLASH_OFFSET(Class_02360458, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02360458, mFirst0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02360458, mFirst0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02360458, mSecond0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02360458, mSecond0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02360458, mSecond0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02360458, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02360458, mScale0x28, 0x28);
