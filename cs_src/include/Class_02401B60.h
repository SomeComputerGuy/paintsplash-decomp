#pragma once
#include "paintsplash.h"

struct Class_02401B60 {
    u8 _pad0x0[0x4DC];
    be<u8> field_0x4DC;
    u8 _pad0x4DD[0x13];
    be<u8> field_0x4F0;
    u8 _pad0x4F1[0x3];
    be<u32> field_0x4F4;
};

PAINTSPLASH_OFFSET(Class_02401B60, field_0x4DC, 0x4DC);
PAINTSPLASH_OFFSET(Class_02401B60, field_0x4F0, 0x4F0);
PAINTSPLASH_OFFSET(Class_02401B60, field_0x4F4, 0x4F4);
