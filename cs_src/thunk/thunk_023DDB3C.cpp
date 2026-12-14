#include "paintsplash.h"

struct Holder023DDB3C {
    u8 _pad0x48B8C8[0x48B8C8];
    be<u32> mField0x48B8C8;
};

PAINTSPLASH_OFFSET(Holder023DDB3C, mField0x48B8C8, 0x48B8C8);

static u32 call023F55F0_023DDB3C(Holder023DDB3C* self)
{
    PAINTSPLASH_FUNC(0x023DDB3C, u32, self);
    return gabi::call<u32>(0x023F55F0, (u32)self->mField0x48B8C8);
}

VERIFY(0x023DDB3C, call023F55F0_023DDB3C);
