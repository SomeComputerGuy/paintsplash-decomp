#include "paintsplash.h"

struct Obj0241A0F8 {
    u8 _pad0x14C[0x14C];
    be<u32> mField0x14C;
};

PAINTSPLASH_OFFSET(Obj0241A0F8, mField0x14C, 0x14C);

static s32 clampedShiftedField_0241A0F8(Obj0241A0F8* self)
{
    PAINTSPLASH_FUNC(0x0241A0F8, s32, self);
    s32 result = ((s32)(self->mField0x14C + 1u) >> 1) - 5;
    return result & ~(result >> 31);
}

VERIFY(0x0241A0F8, clampedShiftedField_0241A0F8);
