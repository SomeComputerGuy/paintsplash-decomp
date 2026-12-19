#include "paintsplash.h"
#include "Class_0263FDB8.h"

static u32 isZero02672B1C(Class_0263FDB8* self)
{
    PAINTSPLASH_FUNC(0x02672B1C, u32, self);
    if (self->field_0x48 != 0) return 1;
    return (u32)self->field_0xA0 == (u32)self->field_0x9C ? 0 : 1;
}

VERIFY(0x02672B1C, isZero02672B1C);
