#include "paintsplash.h"

struct Holder020A733C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder020A733C, mField0x0, 0x0);

static u32 isField0x0Equal0x5C_020A733C(Holder020A733C* self)
{
    PAINTSPLASH_FUNC(0x020A733C, u32, self);
    return self->mField0x0.get() == 0x5C ? 1u : 0u;
}

VERIFY(0x020A733C, isField0x0Equal0x5C_020A733C);
