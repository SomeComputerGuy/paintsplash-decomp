#include "paintsplash.h"
#include "Class_024534A4.h"

static u32 isField0x8EqualTo8_02115714(Class_024534A4* self)
{
    PAINTSPLASH_FUNC(0x02115714, u32, self);
    u32 value = self->field_0x8;
    return value == 8u ? 1u : 0u;
}

VERIFY(0x02115714, isField0x8EqualTo8_02115714);
