#include "paintsplash.h"
#include "Class_0228379C.h"

static void initSelfFields_0228379C(Class_0228379C* self)
{
    PAINTSPLASH_FUNC(0x0228379C, void, self);
    self->field_0x2400 = gabi::ea(self), self->field_0x2404 = 0x80u, self->field_0x2408 = 0u;
}

VERIFY(0x0228379C, initSelfFields_0228379C);
