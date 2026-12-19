#include "paintsplash.h"
#include "Class_0231D158.h"

static void decrementField_0231C504(Class_0231D158* self)
{
    PAINTSPLASH_FUNC(0x0231C504, void, self);
    if (self->field_0xB28 != 0u) {
        self->field_0xB28 -= 1u;
    }
}

VERIFY(0x0231C504, decrementField_0231C504);
