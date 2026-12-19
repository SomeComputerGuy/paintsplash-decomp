#include "paintsplash.h"
#include "Class_02705844.h"

static u32 getField0x2Shifted_02705844(Class_02705844* self)
{
    PAINTSPLASH_FUNC(0x02705844, u32, self);
    return ((u32)self->field_0x2 >> 2) & 0xFu;
}

VERIFY(0x02705844, getField0x2Shifted_02705844);
