#include "paintsplash.h"
#include "Class_0240162C.h"

static u32 isFlagSetAndFirstFloatNotLess_0240162C(Class_0240162C* self)
{
    PAINTSPLASH_FUNC(0x0240162C, u32, self);
    if (self->field_0x482 == 0) return 0u;
    if (self->field_0x484 < self->field_0x488) return 0u;
    return 1u;
}

VERIFY(0x0240162C, isFlagSetAndFirstFloatNotLess_0240162C);
