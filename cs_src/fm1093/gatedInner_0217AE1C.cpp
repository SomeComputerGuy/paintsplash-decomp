#include "paintsplash.h"
#include "Class_0217AE1C.h"

static u32 gatedInner0217AE1C(Class_0217AE1C* self)
{
    PAINTSPLASH_FUNC(0x0217AE1C, u32, self);
    if (self->field_0x1 == 0) {
        return gabi::ea(self);
    }
    if (self->field_0x19 == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x0217A510u, gabi::ea(self) + 0x18u);
}

VERIFY(0x0217AE1C, gatedInner0217AE1C);
