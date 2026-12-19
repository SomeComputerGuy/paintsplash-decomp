#include "paintsplash.h"
#include "Class_10040BF4.h"

static u32 field0x30IsNonZero_023C8758(Class_10040BF4* self)
{
    PAINTSPLASH_FUNC(0x023C8758, u32, self);
    return self->field_0x30 != 0;
}

VERIFY(0x023C8758, field0x30IsNonZero_023C8758);
