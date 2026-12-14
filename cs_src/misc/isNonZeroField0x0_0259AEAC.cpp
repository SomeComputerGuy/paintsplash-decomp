#include "paintsplash.h"

struct Owner0259AEAC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Owner0259AEAC, mField0x0, 0x0);

static u32 isNonZeroField0x0_0259AEAC(Owner0259AEAC* self)
{
    PAINTSPLASH_FUNC(0x0259AEAC, u32, self);
    u32 value = self->mField0x0;
    return value != 0;
}

VERIFY(0x0259AEAC, isNonZeroField0x0_0259AEAC);
