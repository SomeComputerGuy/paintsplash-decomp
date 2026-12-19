#include "paintsplash.h"
#include "Class_026DA29C.h"

static void begin_026DA140(Class_026DA29C* self)
{
    PAINTSPLASH_FUNC(0x026DA140, void, self);
    gabi::call<void>(0x026DA0ECu, self);
    self->field_0x6 = 0; self->field_0x7 = 0; self->field_0x2 = 1; self->field_0x1 = 0;
}

VERIFY(0x026DA140, begin_026DA140);
