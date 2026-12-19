#include "paintsplash.h"
#include "Class_021EF164.h"

static u32 callTwiceUnlessFlag_021EF164(Class_021EF164* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021EF164, u32, self, argument);
    if (gabi::ea(self) == 0u) {
        return 0u;
    }
    u32 result = gabi::call<u32>(0x0241406C, (u32)self->field_0x0);
    if ((argument & 1u) == 0u) {
        return result;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x021EF164, callTwiceUnlessFlag_021EF164);
