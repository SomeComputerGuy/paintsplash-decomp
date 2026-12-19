#pragma once
#include "paintsplash.h"

struct Class_02189514 {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    u8 _pad0x20[0x64C];
    be<u32> field_0x66C;
    be<u32> field_0x670;
    u8 _pad0x674[0x18C0];
    be<u32> field_0x1F34;
};

PAINTSPLASH_OFFSET(Class_02189514, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02189514, field_0x66C, 0x66C);
PAINTSPLASH_OFFSET(Class_02189514, field_0x670, 0x670);
PAINTSPLASH_OFFSET(Class_02189514, field_0x1F34, 0x1F34);
