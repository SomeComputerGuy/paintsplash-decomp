#pragma once
#include "paintsplash.h"

struct Class_025E3DA8 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x90];
    be<u32> field_0x9C;
    u8 _pad0xA0[0xC];
    be<u32> mIndex0xAC;
    u8 _pad0xB0[0x414];
    be<f32> field_0x4C4;
    be<u16> field_0x4C8;
    be<u16> field_0x4CA;
};

PAINTSPLASH_OFFSET(Class_025E3DA8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_025E3DA8, field_0x9C, 0x9C);
PAINTSPLASH_OFFSET(Class_025E3DA8, mIndex0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_025E3DA8, field_0x4C4, 0x4C4);
PAINTSPLASH_OFFSET(Class_025E3DA8, field_0x4C8, 0x4C8);
PAINTSPLASH_OFFSET(Class_025E3DA8, field_0x4CA, 0x4CA);
