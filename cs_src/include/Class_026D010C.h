#pragma once
#include "paintsplash.h"

struct Class_026D010C {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x208];
    be<u32> field_0x214;
    u8 _pad0x218[0x48];
    be<u8> field_0x260;
    be<u8> field_0x261;
};

PAINTSPLASH_OFFSET(Class_026D010C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026D010C, field_0x214, 0x214);
PAINTSPLASH_OFFSET(Class_026D010C, field_0x260, 0x260);
PAINTSPLASH_OFFSET(Class_026D010C, field_0x261, 0x261);
