#include "paintsplash.h"
#include "Class_0219CAFC.h"

static u32 testField0x2C58IsNotMinus1_0219CAFC(Class_0219CAFC* self)
{
    PAINTSPLASH_FUNC(0x0219CAFC, u32, self);
    s32 value = static_cast<s32>(static_cast<s8>(self->field_0x2C58));
    return value != -1 ? 1u : 0u;
}

VERIFY(0x0219CAFC, testField0x2C58IsNotMinus1_0219CAFC);
