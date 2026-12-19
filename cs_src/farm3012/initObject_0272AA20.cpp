#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initObject_0272AA20(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0272AA20, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0x48 = 0; self->field_0x1C = 0; self->field_0x18 = 0; self->field_0x90 = 0;
    return result;
}
VERIFY(0x0272AA20, initObject_0272AA20);
