#pragma once
#include "paintsplash.h"

struct Class_026023CC {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x164];
    be<u32> field_0x170;
    be<u32> field_0x174;
    be<u32> field_0x178;
};

PAINTSPLASH_OFFSET(Class_026023CC, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026023CC, field_0x170, 0x170);
PAINTSPLASH_OFFSET(Class_026023CC, field_0x174, 0x174);
PAINTSPLASH_OFFSET(Class_026023CC, field_0x178, 0x178);
