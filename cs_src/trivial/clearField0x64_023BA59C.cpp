#include "paintsplash.h"
#include "Class_023BA59C.h"

static void clearField0x64_023BA59C(Class_023BA59C* self)
{
    PAINTSPLASH_FUNC(0x023BA59C, void, self);
    self->field_0x64 = 0;
}

VERIFY(0x023BA59C, clearField0x64_023BA59C);
