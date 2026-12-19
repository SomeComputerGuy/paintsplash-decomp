#include "paintsplash.h"
#include "Class_025C8D0C.h"

static u32 closeMic_025C8D0C(Class_025C8D0C* self)
{
    PAINTSPLASH_FUNC(0x025C8D0C, u32, self);
    if (self->field_0x4.get() == 0)
        return 0;
    if (gabi::call<u32>(0x025C8CF0, self) == 0)
        return 0;
    u32 result = gabi::call<u32>(0xC0005408, self->field_0x8.get());
    self->field_0x20 = result;
    return result == 0 ? 1u : 0u;
}

VERIFY(0x025C8D0C, closeMic_025C8D0C);
