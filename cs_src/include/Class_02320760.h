#pragma once
#include "paintsplash.h"

struct Class_02320760 {
    u8 _pad0x0[0x97C];
    be<u32> field_0x97C;
    u8 _pad0x980[0xB4];
    be<f32> field_0xA34;
    be<f32> field_0xA38;
    be<f32> field_0xA3C;
};

PAINTSPLASH_OFFSET(Class_02320760, field_0x97C, 0x97C);
PAINTSPLASH_OFFSET(Class_02320760, field_0xA34, 0xA34);
PAINTSPLASH_OFFSET(Class_02320760, field_0xA38, 0xA38);
PAINTSPLASH_OFFSET(Class_02320760, field_0xA3C, 0xA3C);
