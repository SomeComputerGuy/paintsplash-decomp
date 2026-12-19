#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initObject_027163BC(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x027163BC, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0x48_u16 = 0; self->field_0x4E = 0; self->field_0x4A = 0; self->field_0x4C_u16 = 0;
    return result;
}
VERIFY(0x027163BC, initObject_027163BC);
