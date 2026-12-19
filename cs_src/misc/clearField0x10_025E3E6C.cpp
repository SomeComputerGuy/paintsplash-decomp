#include "paintsplash.h"
#include "Class_025E3E6C.h"

static void clearField0x10_025E3E6C(Class_025E3E6C* self)
{
    PAINTSPLASH_FUNC(0x025E3E6C, void, self);
    self->field_0x10 = 0;
}

VERIFY(0x025E3E6C, clearField0x10_025E3E6C);
