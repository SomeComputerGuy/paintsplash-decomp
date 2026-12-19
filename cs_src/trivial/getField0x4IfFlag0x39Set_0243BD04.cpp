#include "paintsplash.h"
#include "Class_0243BD04.h"

static u32 getField0x4IfFlag0x39Set_0243BD04(Class_0243BD04* self)
{
    PAINTSPLASH_FUNC(0x0243BD04, u32, self);
    if (self->field_0x39 != 0u) {
        return 0u;
    }
    return self->field_0x4;
}

VERIFY(0x0243BD04, getField0x4IfFlag0x39Set_0243BD04);
