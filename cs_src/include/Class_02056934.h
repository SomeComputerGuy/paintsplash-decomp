#pragma once
#include "paintsplash.h"

struct Class_02056934 {
    u8 _pad0x0[0x90];
    be<u32> field_0x90;
    be<u32> field_0x94;
    u8 _pad0x98[0x34];
    be<u32> field_0xCC;
};

PAINTSPLASH_OFFSET(Class_02056934, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_02056934, field_0x94, 0x94);
PAINTSPLASH_OFFSET(Class_02056934, field_0xCC, 0xCC);
