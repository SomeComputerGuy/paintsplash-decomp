#include "paintsplash.h"
#include "Class_024087C0.h"

static u32 checkFields_024087C0(Class_024087C0* self)
{
    PAINTSPLASH_FUNC(0x024087C0, u32, self);
    return (s32)self->field_0x1C > 0 || (s32)self->field_0x20 > 0 || self->field_0x134 != 0;
}

VERIFY(0x024087C0, checkFields_024087C0);
