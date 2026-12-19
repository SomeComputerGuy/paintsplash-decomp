#include "paintsplash.h"
#include "Class_022B793C.h"

static u32 decrementField0x34_022B793C(Class_022B793C* self)
{
    PAINTSPLASH_FUNC(0x022B793C, u32, self);
    u32 value = self->field_0x34 - 1;
    self->field_0x34 = value;
    return ((value | (value - 1)) >> 31) & 1u;
}

VERIFY(0x022B793C, decrementField0x34_022B793C);
