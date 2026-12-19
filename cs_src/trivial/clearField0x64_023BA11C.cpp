#include "paintsplash.h"
#include "Class_023BA11C.h"

static void clearField0x64_023BA11C(Class_023BA11C* self)
{
    PAINTSPLASH_FUNC(0x023BA11C, void, self);
    self->field_0x64 = 0;
}

VERIFY(0x023BA11C, clearField0x64_023BA11C);
