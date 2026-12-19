#include "paintsplash.h"
#include "Class_02337A7C.h"

static u32 getLowBit_02337AA8(Class_02337A7C* self)
{
    PAINTSPLASH_FUNC(0x02337AA8, u32, self);
    return ((u32)self->mFlags0x04 & 1u) ? 0u : 1u;
}

VERIFY(0x02337AA8, getLowBit_02337AA8);
