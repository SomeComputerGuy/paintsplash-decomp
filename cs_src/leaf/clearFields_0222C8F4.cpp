#include "paintsplash.h"
#include "Class_0222C8F4.h"

static void clearFields_0222C8F4(Class_0222C8F4* self)
{
    PAINTSPLASH_FUNC(0x0222C8F4, void, self);
    self->field_0x8 = 0, self->field_0x10 = 0, self->field_0x18 = 0;
}

VERIFY(0x0222C8F4, clearFields_0222C8F4);
