#pragma once
#include "paintsplash.h"

struct Class_026540B8 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0x18];
    be<u32> field_0x30;
    u8 _pad0x34[0x88];
    be<u32> field_0xBC;
    u8 _pad0xC0[0xBAC];
    be<u32> field_0xC6C;
    be<u32> field_0xC70;
};

PAINTSPLASH_OFFSET(Class_026540B8, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026540B8, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_026540B8, field_0xBC, 0xBC);
PAINTSPLASH_OFFSET(Class_026540B8, field_0xC6C, 0xC6C);
PAINTSPLASH_OFFSET(Class_026540B8, field_0xC70, 0xC70);
