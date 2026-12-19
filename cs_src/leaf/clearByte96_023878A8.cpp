#include "paintsplash.h"
#include "Class_023809E0.h"

static void clearByte96_023878A8(Class_023809E0* self)
{
    PAINTSPLASH_FUNC(0x023878A8, void, self);
    self->field_0x96 = 0;
}

VERIFY(0x023878A8, clearByte96_023878A8);
