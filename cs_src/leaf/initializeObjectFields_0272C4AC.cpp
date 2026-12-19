#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initializeObjectFields_0272C4AC(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0272C4AC, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0x220 = 0u, self->field_0x224 = 1u, self->field_0x21E = 0, self->field_0x218 = 0, self->field_0x21C = 0, self->field_0x21A = 0;
    return result;
}

VERIFY(0x0272C4AC, initializeObjectFields_0272C4AC);
