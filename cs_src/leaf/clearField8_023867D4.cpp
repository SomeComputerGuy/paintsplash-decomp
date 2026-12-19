#include "paintsplash.h"
#include "Class_023867D4.h"

static void clearField8_023867D4(Class_023867D4* self)
{
    PAINTSPLASH_FUNC(0x023867D4, void, self);
    self->field_0x8 = 0;
}

VERIFY(0x023867D4, clearField8_023867D4);
