#include "paintsplash.h"

struct Object020B6748 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x9C[0x9C - 0x18 - 4];
    be<u32> mFlags0x9C;
};

PAINTSPLASH_OFFSET(Object020B6748, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object020B6748, mFlags0x9C, 0x9C);

static u32 testFlagAndField_020B6748(Object020B6748* self)
{
    PAINTSPLASH_FUNC(0x020B6748, u32, self);
    if ((self->mFlags0x9C & 0x00200000u) == 0 || (s32)self->mField0x18 != 0) return 0;
    return 1;
}

VERIFY(0x020B6748, testFlagAndField_020B6748);
