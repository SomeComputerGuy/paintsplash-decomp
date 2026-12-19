#pragma once
#include "paintsplash.h"

struct Class_0270FDF4 {
    u8 _pad0x0[0x40];
    be<u32> mCount0x40;
    be<u32> field_0x44;
    be<u32> field_0x48;
    be<u32> mValuesA0x4C;
    be<u32> mValuesB0x50;
    be<u32> mValuesC0x54;
};

PAINTSPLASH_OFFSET(Class_0270FDF4, mCount0x40, 0x40);
PAINTSPLASH_OFFSET(Class_0270FDF4, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_0270FDF4, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_0270FDF4, mValuesA0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_0270FDF4, mValuesB0x50, 0x50);
PAINTSPLASH_OFFSET(Class_0270FDF4, mValuesC0x54, 0x54);
