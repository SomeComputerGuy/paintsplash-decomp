#include "paintsplash.h"
#include "Class_1003941C.h"

static bool field0x298Or0x2A0Set_023451B4(be<u32>* field)
{
    u32 value = gabi::call<u32>(0x02414A40, field);
    if (value == 0)
        return true;
    return gabi::call<u32>(0x025E1D24, value) != 0;
}

static bool fields0x298And0x2A0Set_023451B4(Class_1003941C* self)
{
    PAINTSPLASH_FUNC(0x023451B4, bool, self);
    return field0x298Or0x2A0Set_023451B4(&self->field_0x298) && field0x298Or0x2A0Set_023451B4(&self->field_0x2A0);
}

VERIFY(0x023451B4, fields0x298And0x2A0Set_023451B4);
