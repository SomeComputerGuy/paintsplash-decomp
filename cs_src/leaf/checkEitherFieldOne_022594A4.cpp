#include "paintsplash.h"

struct Obj022594A4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj022594A4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj022594A4, mField0x8, 0x8);

static u32 checkEitherFieldOne_022594A4(Obj022594A4* self)
{
    PAINTSPLASH_FUNC(0x022594A4, u32, self);
    if ((s32)self->mField0x8 == 1) {
        return 1;
    }
    if ((s32)self->mField0x4 == 1) {
        return 1;
    }
    return 0;
}

VERIFY(0x022594A4, checkEitherFieldOne_022594A4);
