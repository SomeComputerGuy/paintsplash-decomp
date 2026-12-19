#include "paintsplash.h"
#include "Class_022524D4.h"

static void copyField0x14ToField0x1C_022524D4(Class_022524D4* self)
{
    PAINTSPLASH_FUNC(0x022524D4, void, self);
    self->field_0x1C = self->field_0x14.get();
}

VERIFY(0x022524D4, copyField0x14ToField0x1C_022524D4);
