#include "paintsplash.h"
#include "Class_1000E0B0.h"

static u32 resolveField0x8_020B44E8(Class_1000E0B0* self)
{
    PAINTSPLASH_FUNC(0x020B44E8, u32, self);
    if (self->field_0x4 > 11u) return self->field_0x8;
    return gabi::ea(self) + 8u;
}

VERIFY(0x020B44E8, resolveField0x8_020B44E8);
