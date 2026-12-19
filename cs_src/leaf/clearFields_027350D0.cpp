#include "paintsplash.h"
#include "Class_027350D0.h"

static void clearFields_027350D0(Class_027350D0* self)
{
    PAINTSPLASH_FUNC(0x027350D0, void, self);
    self->field_0x38 = 0; self->field_0x54 = 0; self->field_0x3C = 0; self->field_0x40 = 0;
}

VERIFY(0x027350D0, clearFields_027350D0);
