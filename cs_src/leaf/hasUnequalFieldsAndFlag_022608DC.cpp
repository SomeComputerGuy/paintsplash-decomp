#include "paintsplash.h"
#include "Class_023348A0.h"

static u32 hasUnequalFieldsAndFlag_022608DC(Class_023348A0* self)
{
    PAINTSPLASH_FUNC(0x022608DC, u32, self);
    if (self->field_0x560 == self->field_0x55C)
        return 0;
    if (self->field_0x565 == 0)
        return 0;
    return 1;
}

VERIFY(0x022608DC, hasUnequalFieldsAndFlag_022608DC);
