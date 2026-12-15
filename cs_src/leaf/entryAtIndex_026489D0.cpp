#include "paintsplash.h"

struct Base026489D0 {
    be<u32> mBase0x0;
};

PAINTSPLASH_OFFSET(Base026489D0, mBase0x0, 0x0);

static u32 entryAtIndex026489D0(Base026489D0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026489D0, u32, self, index);
    return self->mBase0x0 + index * 0x694u;
}

VERIFY(0x026489D0, entryAtIndex026489D0);
