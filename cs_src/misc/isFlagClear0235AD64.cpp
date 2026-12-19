#include "paintsplash.h"
#include "Class_0235AD64.h"

static u32 callWhenFlagSet_0235AD64(Class_0235AD64* self)
{
    PAINTSPLASH_FUNC(0x0235AD64, u32, self);
    if (self->field_0x101 == 0) {
        return 0;
    }
    gabi::call<void>(0x0235A968, self);
    return 1;
}

VERIFY(0x0235AD64, callWhenFlagSet_0235AD64);
