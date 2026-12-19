#include "paintsplash.h"
#include "Class_023809E0.h"

static void setField0x9AAndClearField0x9B_023878BC(Class_023809E0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023878BC, void, self, value);
    self->field_0x9A = (u8)value; self->field_0x9B = 0;
}

VERIFY(0x023878BC, setField0x9AAndClearField0x9B_023878BC);
