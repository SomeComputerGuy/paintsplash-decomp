#include "paintsplash.h"
#include "Class_0243BD58.h"

static u32 getField0x34IfByte0x39Zero_0243BD58(Class_0243BD58* self)
{
    PAINTSPLASH_FUNC(0x0243BD58, u32, self);
    if (self->field_0x39 != 0u) return 0u;
    return self->field_0x34;
}

VERIFY(0x0243BD58, getField0x34IfByte0x39Zero_0243BD58);
