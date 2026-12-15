#include "paintsplash.h"

struct Owner02438B2C {
    u8 _pad0x298[0x298];
    be<u32> mField0x298;
    be<u32> mField0x29C;
    be<u32> mField0x2A0;
};

PAINTSPLASH_OFFSET(Owner02438B2C, mField0x298, 0x298);
PAINTSPLASH_OFFSET(Owner02438B2C, mField0x2A0, 0x2A0);

static bool field0x298Or0x2A0Set_02438B2C(be<u32>* field)
{
    u32 value = gabi::call<u32>(0x02414A40, field);
    if (value == 0)
        return true;
    return gabi::call<u32>(0x025E1D24, value) != 0;
}

static bool fields0x298And0x2A0Set_02438B2C(Owner02438B2C* self)
{
    PAINTSPLASH_FUNC(0x02438B2C, bool, self);
    return field0x298Or0x2A0Set_02438B2C(&self->mField0x298) && field0x298Or0x2A0Set_02438B2C(&self->mField0x2A0);
}

VERIFY(0x02438B2C, fields0x298And0x2A0Set_02438B2C);
