#include "paintsplash.h"
#include "Class_025A5998.h"

static u32 applyToAll025A5998(Class_025A5998* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025A5998, u32, self, argument);
    u32 result = gabi::ea(self);
    u32 index = 0;
    while ((s32)index < (s32)self->field_0x120.get()) {
        result = gabi::call<u32>(0x025A56C8u, gabi::ea(self), index, argument);
        index++;
    }
    return result;
}

VERIFY(0x025A5998, applyToAll025A5998);
