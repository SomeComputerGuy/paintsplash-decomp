#include "paintsplash.h"
#include "Class_0217AE5C.h"

static u32 gatedInner0217AE5C(Class_0217AE5C* self)
{
    PAINTSPLASH_FUNC(0x0217AE5C, u32, self);
    if (self->field_0x1 == 0 || self->field_0x19 == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x02179F8Cu, gabi::ea(self) + 0x18u);
}

VERIFY(0x0217AE5C, gatedInner0217AE5C);
