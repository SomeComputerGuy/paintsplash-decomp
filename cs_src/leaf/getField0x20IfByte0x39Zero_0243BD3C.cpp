#include "paintsplash.h"
#include "Class_0243BD3C.h"

static u32 getField0x20IfByte0x39Zero_0243BD3C(Class_0243BD3C* self)
{
    PAINTSPLASH_FUNC(0x0243BD3C, u32, self);
    if (self->field_0x39 != 0u) return 0u;
    return self->field_0x20;
}

VERIFY(0x0243BD3C, getField0x20IfByte0x39Zero_0243BD3C);
