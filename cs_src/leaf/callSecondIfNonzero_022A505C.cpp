#include "paintsplash.h"
#include "Class_022A505C.h"

static void callSecondIfNonzero_022A505C(Class_022A505C* self)
{
    PAINTSPLASH_FUNC(0x022A505C, void, self);
    u32 result = gabi::call<u32>(0x02297374, self->field_0x1C.get());
    if (result != 0) {
        gabi::call<void>(0x02298004, self->field_0x1C.get());
    }
}

VERIFY(0x022A505C, callSecondIfNonzero_022A505C);
