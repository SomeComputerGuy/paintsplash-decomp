#include "paintsplash.h"
#include "Class_02303B18.h"

static void setField0x40AndShiftedField0x3C_022F84A4(Class_02303B18* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F84A4, void, self, value);
    self->mLimit0x40 = value; self->field_0x3C = value << 1;
}

VERIFY(0x022F84A4, setField0x40AndShiftedField0x3C_022F84A4);
