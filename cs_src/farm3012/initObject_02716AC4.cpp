#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initObject_02716AC4(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x02716AC4, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0x4C = 0; self->field_0x54 = 0; self->field_0x50 = 0; self->field_0x48 = 0;
    return result;
}
VERIFY(0x02716AC4, initObject_02716AC4);
