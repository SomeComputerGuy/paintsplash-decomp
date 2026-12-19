#include "paintsplash.h"
#include "Class_0269D0D0.h"

static void clearLowBit0269D0D0(Class_0269D0D0* self)
{
    PAINTSPLASH_FUNC(0x0269D0D0, void, self);
    self->field_0x4 &= ~1u;
}

VERIFY(0x0269D0D0, clearLowBit0269D0D0);
