#include "paintsplash.h"
#include "Class_026079D4.h"

static void callWithIncrementedField0x114_0260781C(Class_026079D4* self)
{
    PAINTSPLASH_FUNC(0x0260781C, void, self);
    gabi::call<void>(0x02607668, self, self->field_0x114 + 1u);
}

VERIFY(0x0260781C, callWithIncrementedField0x114_0260781C);
