#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initObject_0271525C(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0271525C, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0x3C8 = 1; self->field_0x3CC = 0; self->field_0x3CE = 0;
    return result;
}
VERIFY(0x0271525C, initObject_0271525C);
