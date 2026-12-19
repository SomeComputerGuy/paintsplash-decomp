#pragma once
#include "paintsplash.h"

struct Class_02301B78 {
    u8 _pad0x0[0x70];
    be<u32> mEntriesTable0x70;
};

PAINTSPLASH_OFFSET(Class_02301B78, mEntriesTable0x70, 0x70);
