#include "paintsplash.h"

struct Object0226EE98 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object0226EE98, mField0x0, 0);

static u32 isField0x0NonZero_0226EE98(Object0226EE98* self)
{
    PAINTSPLASH_FUNC(0x0226EE98, u32, self);
    u32 field0x0 = self->mField0x0;
    return field0x0 != 0u ? 1u : 0u;
}

VERIFY(0x0226EE98, isField0x0NonZero_0226EE98);
