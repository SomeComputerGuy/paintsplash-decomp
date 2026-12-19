#include "paintsplash.h"
#include "Class_0226527C.h"

static f32 addFields0x290And0x2D8_0226527C(Class_0226527C* self)
{
    PAINTSPLASH_FUNC(0x0226527C, f32, self);
    return self->field_0x290.get() + self->field_0x2D8.get();
}

VERIFY(0x0226527C, addFields0x290And0x2D8_0226527C);
