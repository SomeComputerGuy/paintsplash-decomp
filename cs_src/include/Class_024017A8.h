#pragma once
#include "paintsplash.h"

struct Class_024017A8 {
    u8 _pad0x0[0x28];
    be<u32> field_0x28;
    be<u32> field_0x2C;
    u8 _pad0x30[0x444];
    be<u32> mIndex0x474;
};

PAINTSPLASH_OFFSET(Class_024017A8, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_024017A8, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_024017A8, mIndex0x474, 0x474);
