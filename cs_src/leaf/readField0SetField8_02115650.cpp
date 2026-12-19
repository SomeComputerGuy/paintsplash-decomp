#include "paintsplash.h"
#include "Class_02115650.h"

static u32 readField0SetField8_02115650(Class_02115650* self)
{
    PAINTSPLASH_FUNC(0x02115650, u32, self);
    gabi::call<void>(0x02114FD4, self);
    u32 value = self->field_0x0;
    gabi::store<u32>(gabi::ea(self) + 8u, 8u);
    return value;
}

VERIFY(0x02115650, readField0SetField8_02115650);
