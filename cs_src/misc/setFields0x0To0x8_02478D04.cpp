#include "paintsplash.h"
#include "Class_02478D04.h"

static void setFields0x0To0x8_02478D04(Class_02478D04* self, u32 value0, u32 value4, u32 value8)
{
    PAINTSPLASH_FUNC(0x02478D04, void, self, value0, value4, value8);
    self->field_0x4 = value4; self->field_0x8 = value8; self->field_0x0 = value0;
}

VERIFY(0x02478D04, setFields0x0To0x8_02478D04);
