#include "paintsplash.h"

struct Obj022A90B0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj022A90B0, mField0x4, 0x4);

static u32 isField0x4NonZero_022A90B0(Obj022A90B0* self)
{
    PAINTSPLASH_FUNC(0x022A90B0, u32, self);
    return self->mField0x4 != 0;
}

VERIFY(0x022A90B0, isField0x4NonZero_022A90B0);
