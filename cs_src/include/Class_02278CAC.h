#pragma once
#include "paintsplash.h"

struct Class_02278CAC {
    u8 _pad0x0[0x44];
    be<u32> field_0x44;
    u8 _pad0x48[0xE8];
    be<u32> field_0x130;
};

PAINTSPLASH_OFFSET(Class_02278CAC, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02278CAC, field_0x130, 0x130);
