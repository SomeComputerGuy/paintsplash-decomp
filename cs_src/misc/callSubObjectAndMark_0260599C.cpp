#include "paintsplash.h"
#include "Class_0260599C.h"

static u32 callSubObjectAndMark_0260599C(Class_0260599C* self)
{
    PAINTSPLASH_FUNC(0x0260599C, u32, self);
    u32 result = gabi::call<u32>(0x0263198C, gabi::ea(self) + 0x10u);
    self->field_0x108 = 1;
    return result;
}

VERIFY(0x0260599C, callSubObjectAndMark_0260599C);
