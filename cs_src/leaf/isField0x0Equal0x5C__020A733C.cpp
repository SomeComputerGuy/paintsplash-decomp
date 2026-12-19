#include "paintsplash.h"
#include "Class_020A733C.h"

static u32 isField0x0Equal0x5C_020A733C(Class_020A733C* self)
{
    PAINTSPLASH_FUNC(0x020A733C, u32, self);
    return self->field_0x0.get() == 0x5C ? 1u : 0u;
}

VERIFY(0x020A733C, isField0x0Equal0x5C_020A733C);
