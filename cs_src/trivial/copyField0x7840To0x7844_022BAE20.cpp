#include "paintsplash.h"
#include "Class_022BAE20.h"

static void copyField0x7840To0x7844_022BAE20(Class_022BAE20* self)
{
    PAINTSPLASH_FUNC(0x022BAE20, void, self);
    self->field_0x7844 = self->field_0x7840;
}

VERIFY(0x022BAE20, copyField0x7840To0x7844_022BAE20);
