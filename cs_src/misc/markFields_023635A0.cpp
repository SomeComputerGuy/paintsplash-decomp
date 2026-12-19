#include "paintsplash.h"
#include "Class_023635A0.h"

static void markFields_023635A0(Class_023635A0* self)
{
    PAINTSPLASH_FUNC(0x023635A0, void, self);
    (self->field_0xC = 0xFFFFFFFFu, self->field_0x20 = 0xFFFFFFFFu, self->field_0x10 = 0xFFFFFFFFu, self->field_0x14 = 0xFFFFFFFFu);
}

VERIFY(0x023635A0, markFields_023635A0);
