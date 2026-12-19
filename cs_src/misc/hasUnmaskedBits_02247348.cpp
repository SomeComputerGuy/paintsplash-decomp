#include "paintsplash.h"
#include "Class_02247348.h"

static u32 hasUnmaskedBits_02247348(Class_02247348* self)
{
    PAINTSPLASH_FUNC(0x02247348, u32, self);
    u32 source = self->field_0x4;
    u32 mask = (s32)source == -1 || (source & 0x20u) != 0 ? 0u : (1u << (source & 31u));
    return (self->field_0x8 & ~mask) != 0 ? 1u : 0u;
}

VERIFY(0x02247348, hasUnmaskedBits_02247348);
