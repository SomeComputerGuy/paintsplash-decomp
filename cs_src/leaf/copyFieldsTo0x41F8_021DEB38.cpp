#include "paintsplash.h"
#include "Class_021D1D20.h"

static void copyFieldsTo0x41F8_021DEB38(Class_021D1D20* self)
{
    PAINTSPLASH_FUNC(0x021DEB38, void, self);
    self->field_0x41F8 = self->field_0x0; self->field_0x41FC = self->field_0x4; self->field_0x4200 = self->field_0x8;
}

VERIFY(0x021DEB38, copyFieldsTo0x41F8_021DEB38);
