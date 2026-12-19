#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initObject_0271C048(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0271C048, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0x99C = 0; self->field_0x998 = 0; self->field_0x99E = 0; self->field_0x9A0 = 0;
    return result;
}
VERIFY(0x0271C048, initObject_0271C048);
