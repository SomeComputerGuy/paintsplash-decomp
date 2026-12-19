#include "paintsplash.h"
#include "Class_022EAC58.h"

static void setFlagBit0_022EAC58(Class_022EAC58* self, u32 enabled)
{
    PAINTSPLASH_FUNC(0x022EAC58, void, self, enabled);
    if (enabled != 0)
        self->field_0xB60 = self->field_0xB60 | 1u;
    else
        self->field_0xB60 = self->field_0xB60 & ~1u;
}

VERIFY(0x022EAC58, setFlagBit0_022EAC58);
