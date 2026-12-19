#include "paintsplash.h"
#include "Class_023746E4.h"

static void clearField0x8_023746E4(Class_023746E4* self)
{
    PAINTSPLASH_FUNC(0x023746E4, void, self);
    self->field_0x8 = 0;
}

VERIFY(0x023746E4, clearField0x8_023746E4);
