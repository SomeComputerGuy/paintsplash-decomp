#include "paintsplash.h"
#include "Class_023641E0.h"

static void clearField0x04_023641E0(Class_023641E0* self)
{
    PAINTSPLASH_FUNC(0x023641E0, void, self);
    self->field_0x4 = 0u;
}

VERIFY(0x023641E0, clearField0x04_023641E0);
