#include "paintsplash.h"
#include "Class_023C801C.h"

static void decrementField0x8_023C801C(Class_023C801C* self)
{
    PAINTSPLASH_FUNC(0x023C801C, void, self);
    self->field_0x8 = self->field_0x8 - 1;
}

VERIFY(0x023C801C, decrementField0x8_023C801C);
