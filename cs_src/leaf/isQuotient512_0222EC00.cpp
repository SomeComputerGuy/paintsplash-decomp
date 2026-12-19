#include "paintsplash.h"
#include "Class_0222EC00.h"

static u32 isQuotient512_0222EC00(Class_0222EC00* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0222EC00, u32, self, value);
    s32 diff = (s32)(value - self->field_0x338);
    return (u32)(diff / 108) < 512u ? 1u : 0u;
}

VERIFY(0x0222EC00, isQuotient512_0222EC00);
