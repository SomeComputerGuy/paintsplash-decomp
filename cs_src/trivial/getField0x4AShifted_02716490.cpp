#include "paintsplash.h"
#include "Class_02716490.h"

static u32 getField0x4AShifted_02716490(Class_02716490* self)
{
    PAINTSPLASH_FUNC(0x02716490, u32, self);
    return ((u32)self->field_0x4A << 3) & 0xFFFFFFF8u;
}

VERIFY(0x02716490, getField0x4AShifted_02716490);
