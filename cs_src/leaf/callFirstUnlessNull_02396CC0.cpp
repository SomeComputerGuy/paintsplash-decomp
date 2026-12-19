#include "paintsplash.h"
#include "Class_02396CC0.h"

static u32 callFirstUnlessNull_02396CC0(Class_02396CC0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02396CC0, u32, self, flags);
    if (!gabi::ea(self)) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x02374598, static_cast<u32>(self->field_0x0));
    if ((flags & 1u) == 0) {
        return result;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x02396CC0, callFirstUnlessNull_02396CC0);
