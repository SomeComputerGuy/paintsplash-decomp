#pragma once
#include "paintsplash.h"

struct Class_021C19F0 {
    u8 _pad0x0[0x1E0];
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x2B8C];
    be<u32> field_0x2D70;
    be<u32> field_0x2D74;
    u8 _pad0x2D78[0x2D0];
    be<u32> field_0x3048;
};

PAINTSPLASH_OFFSET(Class_021C19F0, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_021C19F0, field_0x2D70, 0x2D70);
PAINTSPLASH_OFFSET(Class_021C19F0, field_0x2D74, 0x2D74);
PAINTSPLASH_OFFSET(Class_021C19F0, field_0x3048, 0x3048);
