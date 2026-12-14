#include "paintsplash.h"

struct Owner0235A8CC {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
    be<u32> mField0x60;
};

PAINTSPLASH_OFFSET(Owner0235A8CC, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Owner0235A8CC, mField0x60, 0x60);

static void invalidateGX2_0235A8CC(Owner0235A8CC* self)
{
    PAINTSPLASH_FUNC(0x0235A8CC, void, self);
    gabi::call<void>(0xC0004F70, 0x12u, (u32)self->mField0x60, (u32)self->mField0x5C);
}

VERIFY(0x0235A8CC, invalidateGX2_0235A8CC);
