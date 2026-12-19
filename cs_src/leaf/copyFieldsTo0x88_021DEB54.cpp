#include "paintsplash.h"
#include "Class_021D1D20.h"

static void copyFieldsTo0x88_021DEB54(Class_021D1D20* self)
{
    PAINTSPLASH_FUNC(0x021DEB54, void, self);
    self->field_0x88 = self->field_0x0; self->field_0x8C = self->field_0x4; self->field_0x90 = self->field_0x8;
}

VERIFY(0x021DEB54, copyFieldsTo0x88_021DEB54);
