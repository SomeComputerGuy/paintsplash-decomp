#include "paintsplash.h"
#include "Class_022EACA0.h"

static void setFlagBit2_022EACA0(Class_022EACA0* self, u32 enabled)
{
    PAINTSPLASH_FUNC(0x022EACA0, void, self, enabled);
    if (enabled != 0)
        self->mFlags = self->mFlags | 4u;
    else
        self->mFlags = self->mFlags & ~4u;
}

VERIFY(0x022EACA0, setFlagBit2_022EACA0);
