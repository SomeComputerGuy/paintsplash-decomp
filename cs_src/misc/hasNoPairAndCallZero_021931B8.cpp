#include "paintsplash.h"
#include "Class_021931B8.h"

static u32 hasNoPairAndCallZero_021931B8(Class_021931B8* self)
{
    PAINTSPLASH_FUNC(0x021931B8, u32, self);
    if ((self->field_0x0.get() | self->field_0x4.get()) == 0u) {
        return 0u;
    }
    u32 result = gabi::call<u32>(0x02414A40, gabi::ea(self));
    return result != 0u ? 1u : 0u;
}

VERIFY(0x021931B8, hasNoPairAndCallZero_021931B8);
