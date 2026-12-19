#include "paintsplash.h"
#include "Class_020A73F4.h"

static u32 getSelectedBit_020A72D8(Class_020A73F4* self)
{
    PAINTSPLASH_FUNC(0x020A72D8, u32, self);
    u32 flags = self->field_0xC;
    if ((flags & 0x20000000u) != 0u) return (flags >> 28) & 1u;
    return (flags >> 30) & 1u;
}

VERIFY(0x020A72D8, getSelectedBit_020A72D8);
