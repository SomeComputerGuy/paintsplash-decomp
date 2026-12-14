#include "paintsplash.h"

struct Obj022980D0 {
    u8 _pad0xB0[0xB0];
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Obj022980D0, mField0xB0, 0xB0);

static u32 isField0xB0NonZero_022980D0(Obj022980D0* self)
{
    PAINTSPLASH_FUNC(0x022980D0, u32, self);
    return self->mField0xB0 != 0;
}

VERIFY(0x022980D0, isField0xB0NonZero_022980D0);
