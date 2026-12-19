#include "paintsplash.h"
#include "Class_02168C9C.h"

static u32 decrementField0x40AndReturnHighBit_02168C9C(Class_02168C9C* self)
{
    PAINTSPLASH_FUNC(0x02168C9C, u32, self);
    u32 value = self->field_0x40 - 1u;
    return (self->field_0x40 = value, ((value | (value - 1u)) >> 31) & 1u);
}

VERIFY(0x02168C9C, decrementField0x40AndReturnHighBit_02168C9C);
