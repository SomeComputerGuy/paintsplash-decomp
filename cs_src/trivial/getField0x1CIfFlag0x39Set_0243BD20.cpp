#include "paintsplash.h"
#include "Class_0243BD20.h"

static u32 getField0x1CIfFlag0x39Set_0243BD20(Class_0243BD20* self)
{
    PAINTSPLASH_FUNC(0x0243BD20, u32, self);
    if (self->field_0x39 != 0u) {
        return 0u;
    }
    return self->field_0x1C;
}

VERIFY(0x0243BD20, getField0x1CIfFlag0x39Set_0243BD20);
