#include "paintsplash.h"

struct Obj022AA790 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Obj022AA790, mField0x48, 0x48);

static u32 isField0x48NonZero_022AA790(Obj022AA790* self)
{
    PAINTSPLASH_FUNC(0x022AA790, u32, self);
    return self->mField0x48 != 0;
}

VERIFY(0x022AA790, isField0x48NonZero_022AA790);
