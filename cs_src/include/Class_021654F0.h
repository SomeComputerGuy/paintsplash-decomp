#pragma once
#include "paintsplash.h"

struct Class_021654F0 {
    u8 _pad0x0[0x9];
    be<u8> field_0x9;
    u8 _pad0xA[0x932];
    be<u32> field_0x93C;
    be<u32> field_0x940;
};

PAINTSPLASH_OFFSET(Class_021654F0, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_021654F0, field_0x93C, 0x93C);
PAINTSPLASH_OFFSET(Class_021654F0, field_0x940, 0x940);
