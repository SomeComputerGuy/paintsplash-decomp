#include "paintsplash.h"
#include "Class_023EB1F0.h"

static void clearFields_023EB1F0(Class_023EB1F0* self)
{
    PAINTSPLASH_FUNC(0x023EB1F0, void, self);
    self->field_0x18 = 0u, self->field_0x1C = 0u, self->field_0x20 = 0u;
}

VERIFY(0x023EB1F0, clearFields_023EB1F0);
