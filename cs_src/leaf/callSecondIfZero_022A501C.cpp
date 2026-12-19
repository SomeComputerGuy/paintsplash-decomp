#include "paintsplash.h"
#include "Class_022A501C.h"

static void callSecondIfZero_022A501C(Class_022A501C* self)
{
    PAINTSPLASH_FUNC(0x022A501C, void, self);
    u32 result = gabi::call<u32>(0x02297374, self->field_0x1C.get());
    if (result == 0) {
        gabi::call<void>(0x02297E4C, self->field_0x1C.get());
    }
}

VERIFY(0x022A501C, callSecondIfZero_022A501C);
