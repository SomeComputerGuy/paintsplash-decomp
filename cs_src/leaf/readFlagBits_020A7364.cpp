#include "paintsplash.h"
#include "Class_020A73F4.h"

static u32 readFlagBits_020A7364(Class_020A73F4* self)
{
    PAINTSPLASH_FUNC(0x020A7364, u32, self);
    u32 flags = self->field_0xC;
    if ((flags & 0x20000000u) == 0u) return 0u;
    return (flags >> 30) & 1u;
}

VERIFY(0x020A7364, readFlagBits_020A7364);
