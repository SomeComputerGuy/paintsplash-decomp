#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initObject_02732940(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x02732940, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0xA4 = 0; self->field_0xAC = 1; self->field_0xA0 = 0;
    return result;
}
VERIFY(0x02732940, initObject_02732940);
