#include "paintsplash.h"
#include "Class_0263BF88.h"

static u32 releaseArrayElements_0263BF88(Class_0263BF88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0263BF88, u32, self, flags);
    u32 selfAddress = gabi::ea(self);
    if (selfAddress == 0) {
        return 0;
    }
    u32 result = selfAddress;
    u32 index = 0;
    while ((s32)index < (s32)self->field_0x80) {
        result = gabi::call<u32>(0x0241406C, gabi::load<u32>(selfAddress + index * 4u));
        gabi::store<u32>(selfAddress + index * 4u, 0u);
        index += 1;
    }
    self->field_0x80 = 0;
    if ((flags & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, selfAddress);
    }
    return result;
}

VERIFY(0x0263BF88, releaseArrayElements_0263BF88);
