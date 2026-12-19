#pragma once
#include "paintsplash.h"

struct Class_022DB404 {
    u8 _pad0x0[0x534];
    be<u32> field_0x534;
    u8 _pad0x538[0x43C];
    be<u32> mInner0x974;
    be<u32> field_0x978;
    u8 _pad0x97C[0x20];
    be<u32> field_0x99C;
};

PAINTSPLASH_OFFSET(Class_022DB404, field_0x534, 0x534);
PAINTSPLASH_OFFSET(Class_022DB404, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Class_022DB404, field_0x978, 0x978);
PAINTSPLASH_OFFSET(Class_022DB404, field_0x99C, 0x99C);
