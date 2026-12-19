#include "paintsplash.h"
#include "Class_022A4C54.h"

static u32 storeValueIfFieldEmpty_022A4C54(Class_022A4C54* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022A4C54, u32, self, value);
    if (self->field_0xC != 0)
        return 0;
    self->field_0xC = value, self->field_0x10 = 1;
    return 1;
}

VERIFY(0x022A4C54, storeValueIfFieldEmpty_022A4C54);
