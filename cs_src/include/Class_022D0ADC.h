#pragma once
#include "paintsplash.h"

struct Class_022D0ADC {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x148];
    be<u8> field_0x150;
    u8 _pad0x151[0x73F];
    be<u8> field_0x890;
};

PAINTSPLASH_OFFSET(Class_022D0ADC, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_022D0ADC, field_0x150, 0x150);
PAINTSPLASH_OFFSET(Class_022D0ADC, field_0x890, 0x890);
