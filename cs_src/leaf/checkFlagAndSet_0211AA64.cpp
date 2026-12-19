#include "paintsplash.h"
#include "Class_0211AA64.h"

static u32 checkFlagAndSet0211AA64(Class_0211AA64* self)
{
    PAINTSPLASH_FUNC(0x0211AA64, u32, self);
    if (self->field_0x132 != 0)
        return 1u;
    if (self->field_0x131 != 0)
        return 0u;
    self->field_0x132 = 1;
    return 1u;
}

VERIFY(0x0211AA64, checkFlagAndSet0211AA64);
