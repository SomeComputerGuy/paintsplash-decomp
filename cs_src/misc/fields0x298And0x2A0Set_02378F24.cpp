#include "paintsplash.h"
#include "Class_1003B79C.h"

static bool field0x298Or0x2A0Set_02378F24(be<u32>* field)
{
    u32 value = gabi::call<u32>(0x02414A40, field);
    if (value == 0)
        return true;
    return gabi::call<u32>(0x025E1D24, value) != 0;
}

static bool fields0x298And0x2A0Set_02378F24(Class_1003B79C* self)
{
    PAINTSPLASH_FUNC(0x02378F24, bool, self);
    return field0x298Or0x2A0Set_02378F24(&self->field_0x298) && field0x298Or0x2A0Set_02378F24(&self->field_0x2A0);
}

VERIFY(0x02378F24, fields0x298And0x2A0Set_02378F24);
