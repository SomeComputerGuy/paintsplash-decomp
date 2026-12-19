#include "paintsplash.h"
#include "Class_022BAE2C.h"

static void copyField0x7844To0x7840_022BAE2C(Class_022BAE2C* self)
{
    PAINTSPLASH_FUNC(0x022BAE2C, void, self);
    self->field_0x7840 = self->field_0x7844;
}

VERIFY(0x022BAE2C, copyField0x7844To0x7840_022BAE2C);
