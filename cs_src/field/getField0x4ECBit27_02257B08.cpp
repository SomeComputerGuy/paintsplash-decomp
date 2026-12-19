#include "paintsplash.h"
#include "Class_02257B14.h"

static u32 getField0x4ECBit27_02257B08(Class_02257B14* self)
{
    PAINTSPLASH_FUNC(0x02257B08, u32, self);
    return ((u32)self->field_0x4EC >> 27) & 1u;
}

VERIFY(0x02257B08, getField0x4ECBit27_02257B08);
