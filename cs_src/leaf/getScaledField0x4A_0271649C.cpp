#include "paintsplash.h"
#include "Class_0271649C.h"

static u32 getScaledField0x4A_0271649C(Class_0271649C* self)
{
    PAINTSPLASH_FUNC(0x0271649C, u32, self);
    return (((u32)self->field_0x4A) << 3) & 0xFFFFFFF8u;
}

VERIFY(0x0271649C, getScaledField0x4A_0271649C);
