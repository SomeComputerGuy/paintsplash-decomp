#include "paintsplash.h"
#include "Class_0216704C.h"

static u32 field0x48ComplementCarry_0216704C(Class_0216704C* self)
{
    PAINTSPLASH_FUNC(0x0216704C, u32, self);
    u32 value = self->field_0x48;
    u32 inverted = ~(value | value);
    u32 decremented = inverted - 1u;
    u32 carry = inverted != 0u ? 1u : 0u;
    return ~decremented + inverted + carry;
}

VERIFY(0x0216704C, field0x48ComplementCarry_0216704C);
