#include "paintsplash.h"
#include "Class_022B23A0.h"

static void clearFlags_022B23A0(Class_022B23A0* self)
{
    PAINTSPLASH_FUNC(0x022B23A0, void, self);
    if (self->field_0x68 != 0)
        return;
    self->field_0x53 = 0; self->field_0x52 = 0;
}

VERIFY(0x022B23A0, clearFlags_022B23A0);
