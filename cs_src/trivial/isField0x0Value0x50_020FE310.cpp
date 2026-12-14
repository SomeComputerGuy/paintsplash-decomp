#include "paintsplash.h"

struct Object020FE310 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object020FE310, mField0x0, 0x0);

static u32 isField0x0Value0x50_020FE310(Object020FE310* self)
{
    PAINTSPLASH_FUNC(0x020FE310, u32, self);
    return self->mField0x0.get() == 0x50u ? 1u : 0u;
}

VERIFY(0x020FE310, isField0x0Value0x50_020FE310);
