#include "paintsplash.h"
#include "Class_02192F5C.h"

static void add4ToField0x0_02192F5C(Class_02192F5C* self)
{
    PAINTSPLASH_FUNC(0x02192F5C, void, self);
    self->field_0x0 += 4u;
}

VERIFY(0x02192F5C, add4ToField0x0_02192F5C);
