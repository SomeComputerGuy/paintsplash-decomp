#include "paintsplash.h"
#include "Class_021B25D0.h"

static u32 testFlags0x4009_021B25D0(Class_021B25D0* self)
{
    PAINTSPLASH_FUNC(0x021B25D0, u32, self);
    return (self->field_0x204 & 0x4009u) != 0u ? 1u : 0u;
}

VERIFY(0x021B25D0, testFlags0x4009_021B25D0);
