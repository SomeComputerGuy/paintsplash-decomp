#pragma once
#include "paintsplash.h"

struct Class_02181E8C {
    u8 _pad0x0[0x4C0];
    be<u32> field_0x4C0;
    u8 _pad0x4C4[0x2C];
    be<u32> field_0x4F0;
};

PAINTSPLASH_OFFSET(Class_02181E8C, field_0x4C0, 0x4C0);
PAINTSPLASH_OFFSET(Class_02181E8C, field_0x4F0, 0x4F0);
