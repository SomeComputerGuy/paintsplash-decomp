#include "paintsplash.h"
#include "Class_021B55C8.h"

static u32 getField0x4B4IfFlag0x3B1_021B55C8(Class_021B55C8* self)
{
    PAINTSPLASH_FUNC(0x021B55C8, u32, self);
    if (self->field_0x3B1 == 0) {
        return 0;
    }
    return self->field_0x4B4;
}

VERIFY(0x021B55C8, getField0x4B4IfFlag0x3B1_021B55C8);
