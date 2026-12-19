#include "paintsplash.h"
#include "Class_02259E40.h"

static u32 sumFieldsNonzero_02259E40(Class_02259E40* self)
{
    PAINTSPLASH_FUNC(0x02259E40, u32, self);
    return (self->field_0x10 + self->field_0x4 + self->field_0x1C) != 0u ? 1u : 0u;
}

VERIFY(0x02259E40, sumFieldsNonzero_02259E40);
