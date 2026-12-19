#include "paintsplash.h"
#include "Class_025A224C.h"

static u32 resolveObject025A224C(Class_025A224C* self)
{
    PAINTSPLASH_FUNC(0x025A224C, u32, self);
    if ((self->field_0x0.get() | self->field_0x4.get()) == 0) {
        return 1u;
    }
    u32 first = gabi::call<u32>(0x02414A40, self);
    if ((s32)first == 0) {
        return 1u;
    }
    u32 linked = gabi::call<u32>(0x02414A40, self);
    return gabi::call<u32>(0x025DA3F8, linked);
}

VERIFY(0x025A224C, resolveObject025A224C);
