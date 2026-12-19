#include "paintsplash.h"
#include "Class_02714C60.h"

static void zeroFields02714C60(Class_02714C60* self)
{
    PAINTSPLASH_FUNC(0x02714C60, void, self);
    self->field_0x3C = 0; self->field_0x40 = 0; self->field_0x34 = 0; self->field_0x30 = 0; self->field_0x38 = 0; self->field_0x8 = 0; self->field_0xC = 0;
}

VERIFY(0x02714C60, zeroFields02714C60);
