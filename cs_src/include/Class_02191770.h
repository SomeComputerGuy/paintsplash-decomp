#pragma once
#include "paintsplash.h"

struct Class_02191770 {
    u8 _pad0x0[0xA50];
    be<u8> field_0xA50;
    u8 _pad0xA51[0x3];
    be<u32> field_0xA54;
    be<u32> field_0xA58;
};

PAINTSPLASH_OFFSET(Class_02191770, field_0xA50, 0xA50);
PAINTSPLASH_OFFSET(Class_02191770, field_0xA54, 0xA54);
PAINTSPLASH_OFFSET(Class_02191770, field_0xA58, 0xA58);
