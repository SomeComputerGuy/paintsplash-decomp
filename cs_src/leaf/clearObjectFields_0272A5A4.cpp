#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 clearObjectFields_0272A5A4(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0272A5A4, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0x48 = 0u, self->field_0x50 = 0u, self->field_0x18 = 0u, self->field_0x34 = 0u, self->field_0x4C = 0u, self->field_0x1C = 0u, self->field_0xF8 = 0u;
    return result;
}

VERIFY(0x0272A5A4, clearObjectFields_0272A5A4);
