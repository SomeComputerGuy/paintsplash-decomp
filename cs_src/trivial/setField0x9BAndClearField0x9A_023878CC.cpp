#include "paintsplash.h"
#include "Class_023809E0.h"

static void setField0x9BAndClearField0x9A_023878CC(Class_023809E0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023878CC, void, self, value);
    self->field_0x9B = (u8)value; self->field_0x9A = 0;
}

VERIFY(0x023878CC, setField0x9BAndClearField0x9A_023878CC);
