#include "paintsplash.h"
#include "Class_022EAC7C.h"

static void setFlagBit1_022EAC7C(Class_022EAC7C* self, u32 enabled)
{
    PAINTSPLASH_FUNC(0x022EAC7C, void, self, enabled);
    if (enabled != 0)
        self->mFlags = self->mFlags | 2u;
    else
        self->mFlags = self->mFlags & ~2u;
}

VERIFY(0x022EAC7C, setFlagBit1_022EAC7C);
