#pragma once
#include "paintsplash.h"

struct Class_026E8124 {
    be<u32> mArchive;
    u8 _pad0x4[0x204];
    be<u32> field_0x208;
};

PAINTSPLASH_OFFSET(Class_026E8124, mArchive, 0x0);
PAINTSPLASH_OFFSET(Class_026E8124, field_0x208, 0x208);
