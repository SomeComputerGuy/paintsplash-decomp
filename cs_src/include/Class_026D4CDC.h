#pragma once
#include "paintsplash.h"

struct Class_026D4CDC {
    u8 _pad0x0[0x88];
    be<u32> field_0x88;
    u8 _pad0x8C[0x4];
    be<u32> field_0x90;
    be<u32> field_0x94;
};

PAINTSPLASH_OFFSET(Class_026D4CDC, field_0x88, 0x88);
PAINTSPLASH_OFFSET(Class_026D4CDC, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_026D4CDC, field_0x94, 0x94);
