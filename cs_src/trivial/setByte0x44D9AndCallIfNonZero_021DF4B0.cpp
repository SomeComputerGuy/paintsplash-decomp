#include "paintsplash.h"
#include "Class_021D1D20.h"

static void setByte0x44D9AndCallIfNonZero_021DF4B0(Class_021D1D20* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021DF4B0, void, self, value);
    self->field_0x44D9 = (u8)value;
    if (value != 0)
        gabi::call<void>(0x021DF3A4, self);
}

VERIFY(0x021DF4B0, setByte0x44D9AndCallIfNonZero_021DF4B0);
