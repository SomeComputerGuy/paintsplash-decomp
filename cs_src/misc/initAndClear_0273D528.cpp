#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initAndClear_0273D528(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0273D528, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->field_0x4C = 0, self->field_0x48 = 0;
    return result;
}

VERIFY(0x0273D528, initAndClear_0273D528);
