#include "paintsplash.h"
#include "Class_0226526C.h"

static f32 addFields0x288And0x2D0_0226526C(Class_0226526C* self)
{
    PAINTSPLASH_FUNC(0x0226526C, f32, self);
    return self->field_0x288.get() + self->field_0x2D0.get();
}

VERIFY(0x0226526C, addFields0x288And0x2D0_0226526C);
