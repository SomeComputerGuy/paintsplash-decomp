#include "paintsplash.h"
#include "Class_026B8F20.h"

static void copyFields_026B8F20(Class_026B8F20* self)
{
    PAINTSPLASH_FUNC(0x026B8F20, void, self);
    self->field_0x8 = self->field_0x14; self->field_0xC = self->field_0x18; self->field_0x10 = self->field_0x1C;
}

VERIFY(0x026B8F20, copyFields_026B8F20);
