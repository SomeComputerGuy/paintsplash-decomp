#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initObject_02717198(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x02717198, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0x88_u16 = 0; self->field_0x8E = 0; self->field_0x8A = 0; self->field_0x8C_u16 = 0;
    return result;
}
VERIFY(0x02717198, initObject_02717198);
