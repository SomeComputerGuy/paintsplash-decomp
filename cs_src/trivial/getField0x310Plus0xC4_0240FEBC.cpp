#include "paintsplash.h"
#include "Class_0240FEBC.h"

static u32 getField0x310Plus0xC4_0240FEBC(Class_0240FEBC* self)
{
    PAINTSPLASH_FUNC(0x0240FEBC, u32, self);
    return self->field_0x310 + 0xC4u;
}

VERIFY(0x0240FEBC, getField0x310Plus0xC4_0240FEBC);
