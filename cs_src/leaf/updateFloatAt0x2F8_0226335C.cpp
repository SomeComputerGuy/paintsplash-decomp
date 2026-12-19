#include "paintsplash.h"
#include "Class_0226335C.h"

static void updateFloatAt0x2F8_0226335C(Class_0226335C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0226335C, void, self, value);
    if (self->field_0x2F8 != value)
        self->field_0x54B = 1u, self->mFlags0x524 &= ~4u;
    self->field_0x2F8 = value;
}

VERIFY(0x0226335C, updateFloatAt0x2F8_0226335C);
