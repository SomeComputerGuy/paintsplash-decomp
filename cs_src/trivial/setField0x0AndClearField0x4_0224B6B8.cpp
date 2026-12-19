#include "paintsplash.h"
#include "Class_0224B6B8.h"

static void setField0x0AndClearField0x4_0224B6B8(Class_0224B6B8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0224B6B8, void, self, value);
    self->field_0x0 = value, self->field_0x4 = 0;
}

VERIFY(0x0224B6B8, setField0x0AndClearField0x4_0224B6B8);
