#include "paintsplash.h"
#include "Class_0263E6D0.h"

static u32 hasAscendingFieldPair_0263E6D0(Class_0263E6D0* self)
{
    PAINTSPLASH_FUNC(0x0263E6D0, u32, self);
    if (self->field_0x68 < self->field_0x6C) return 1;
    if (self->field_0x80 < self->field_0x84) return 1;
    return 0;
}

VERIFY(0x0263E6D0, hasAscendingFieldPair_0263E6D0);
