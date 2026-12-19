#include "paintsplash.h"
#include "Class_02290ED4.h"

static u32 spanFromFields0x4And0x8_02290ED4(Class_02290ED4* self)
{
    PAINTSPLASH_FUNC(0x02290ED4, u32, self);
    if (self->field_0x4 == 0u) {
        return 0u;
    }
    return (u32)((s32)(self->field_0x8 - self->field_0x4) >> 3);
}

VERIFY(0x02290ED4, spanFromFields0x4And0x8_02290ED4);
