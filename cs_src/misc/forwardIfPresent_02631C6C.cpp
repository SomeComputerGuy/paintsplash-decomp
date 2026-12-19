#include "paintsplash.h"
#include "Class_02631C6C.h"

static u32 forwardIfPresent_02631C6C(Class_02631C6C* self, u32 arg, u32 extra)
{
    PAINTSPLASH_FUNC(0x02631C6C, u32, self, arg, extra);
    u32 mid = gabi::call<u32>(0x02630598, self, arg);
    if (mid == 0) {
        return 0;
    }
    u32 first = self->field_0x0;
    if (first == 0) {
        return 0;
    }
    return gabi::call<u32>(0x0262D918, first, mid, extra);
}

VERIFY(0x02631C6C, forwardIfPresent_02631C6C);
