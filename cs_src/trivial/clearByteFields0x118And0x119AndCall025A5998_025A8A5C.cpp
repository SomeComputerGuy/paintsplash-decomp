#include "paintsplash.h"
#include "Class_025A8A5C.h"

static void clearByteFields0x118And0x119AndCall025A5998_025A8A5C(Class_025A8A5C* self)
{
    PAINTSPLASH_FUNC(0x025A8A5C, void, self);
    (self->field_0x119 = 0, self->field_0x118 = 0);
    gabi::call<void>(0x025A5998, self, 1);
}

VERIFY(0x025A8A5C, clearByteFields0x118And0x119AndCall025A5998_025A8A5C);
