#include "paintsplash.h"
#include "Class_10045438.h"

static void setFields0x114And0xF8_02420038(Class_10045438* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02420038, void, self, value);
    self->field_0x114 = (u8)value;
    self->field_0xF8 = self->field_0x114;
}

VERIFY(0x02420038, setFields0x114And0xF8_02420038);
