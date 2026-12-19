#include "paintsplash.h"
#include "Class_020B6740.h"

static u32 testMaskedField0x9C_020B6770(Class_020B6740* self)
{
    PAINTSPLASH_FUNC(0x020B6770, u32, self);
    u32 flags = self->mFlags0x9C;
    if ((flags & 0x04200000u) == 0u) return 1u;
    return (flags >> 22) & 1u;
}

VERIFY(0x020B6770, testMaskedField0x9C_020B6770);
