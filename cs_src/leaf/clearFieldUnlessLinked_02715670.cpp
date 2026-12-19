#include "paintsplash.h"
#include "Class_02715670.h"

static u32 clearFieldUnlessLinked_02715670(Class_02715670* self)
{
    PAINTSPLASH_FUNC(0x02715670, u32, self);
    if (self->field_0x58 == 0 || self->field_0x1B4 == 0)
        self->field_0x3C8 = 0;
    return 0;
}

VERIFY(0x02715670, clearFieldUnlessLinked_02715670);
