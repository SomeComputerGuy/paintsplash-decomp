#include "paintsplash.h"
#include "Class_023C8008.h"

static u32 isField0x8Positive_023C8008(Class_023C8008* self)
{
    PAINTSPLASH_FUNC(0x023C8008, u32, self);
    u32 value = self->field_0x8;
    return (value != 0u && value < 0x80000000u) ? 1u : 0u;
}

VERIFY(0x023C8008, isField0x8Positive_023C8008);
