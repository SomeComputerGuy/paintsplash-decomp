#include "paintsplash.h"
#include "Class_1003C040.h"

static bool field0x298Or0x2A0Set_0237E8E0(be<u32>* field)
{
    u32 value = gabi::call<u32>(0x02414A40, field);
    if (value == 0)
        return true;
    return gabi::call<u32>(0x025E1D24, value) != 0;
}

static bool fields0x298And0x2A0Set_0237E8E0(Class_1003C040* self)
{
    PAINTSPLASH_FUNC(0x0237E8E0, bool, self);
    return field0x298Or0x2A0Set_0237E8E0(&self->field_0x298) && field0x298Or0x2A0Set_0237E8E0(&self->field_0x2A0);
}

VERIFY(0x0237E8E0, fields0x298And0x2A0Set_0237E8E0);
