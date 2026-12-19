#include "paintsplash.h"
#include "Class_0226FC60.h"

static u32 check0226EE24(Class_0226FC60* self)
{
    PAINTSPLASH_FUNC(0x0226EE24, u32, self);
    u32 first = self->field_0x0;
    if (first != 0 && gabi::call<u32>(0x0233A9A8, first) == 0) {
        return 0;
    }
    u32 second = self->field_0x4;
    if (second == 0) {
        return 1;
    }
    return gabi::call<u32>(0x0233A9A8, second) != 0 ? 1u : 0u;
}

VERIFY(0x0226EE24, check0226EE24);
