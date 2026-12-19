#pragma once
#include "paintsplash.h"

struct Class_02261ADC {
    u8 _pad0x0[0x520];
    be<u32> field_0x520;
    u8 _pad0x524[0x428];
    be<u32> field_0x94C;
    u8 _pad0x950[0x24];
    be<u32> field_0x974;
};

PAINTSPLASH_OFFSET(Class_02261ADC, field_0x520, 0x520);
PAINTSPLASH_OFFSET(Class_02261ADC, field_0x94C, 0x94C);
PAINTSPLASH_OFFSET(Class_02261ADC, field_0x974, 0x974);
