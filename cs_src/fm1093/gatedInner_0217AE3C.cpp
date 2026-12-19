#include "paintsplash.h"
#include "Class_0217AE3C.h"

static u32 gatedInner0217AE3C(Class_0217AE3C* self)
{
    PAINTSPLASH_FUNC(0x0217AE3C, u32, self);
    if (self->field_0x1 == 0 || self->field_0x19 == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x0217A6B4u, gabi::ea(self) + 0x18u);
}

VERIFY(0x0217AE3C, gatedInner0217AE3C);
