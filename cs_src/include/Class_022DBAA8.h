#pragma once
#include "paintsplash.h"

struct Class_022DBAA8 {
    u8 _pad0x0[0x998];
    be<u32> field_0x998;
    u8 _pad0x99C[0x1C];
    be<u32> field_0x9B8;
    be<u32> field_0x9BC;
};

PAINTSPLASH_OFFSET(Class_022DBAA8, field_0x998, 0x998);
PAINTSPLASH_OFFSET(Class_022DBAA8, field_0x9B8, 0x9B8);
PAINTSPLASH_OFFSET(Class_022DBAA8, field_0x9BC, 0x9BC);
