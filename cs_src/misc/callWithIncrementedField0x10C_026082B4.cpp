#include "paintsplash.h"
#include "Class_02608348.h"

static void callWithIncrementedField0x10C_026082B4(Class_02608348* self)
{
    PAINTSPLASH_FUNC(0x026082B4, void, self);
    gabi::call<void>(0x02608218, self, self->field_0x10C + 1u);
}

VERIFY(0x026082B4, callWithIncrementedField0x10C_026082B4);
