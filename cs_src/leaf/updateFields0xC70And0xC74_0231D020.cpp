#include "paintsplash.h"
#include "Class_0231D158.h"

static void updateFields0xC70And0xC74_0231D020(Class_0231D158* self)
{
    PAINTSPLASH_FUNC(0x0231D020, void, self);
    u32 field0xC74 = self->field_0xC74, field0x520 = self->field_0x520;
    self->field_0xC70 = field0xC74, self->field_0xC74 = field0x520;
}

VERIFY(0x0231D020, updateFields0xC70And0xC74_0231D020);
