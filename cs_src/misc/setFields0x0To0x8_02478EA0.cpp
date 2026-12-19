#include "paintsplash.h"
#include "Class_02478EA0.h"

static void setFields0x0To0x8_02478EA0(Class_02478EA0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02478EA0, void, self, value);
    self->field_0x4 = value; self->field_0x8 = value; self->field_0x0 = value;
}

VERIFY(0x02478EA0, setFields0x0To0x8_02478EA0);
