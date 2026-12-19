#include "paintsplash.h"
#include "Class_0235B1F4.h"

static u32 callWhenFlagSet_0235B1F4(Class_0235B1F4* self)
{
    PAINTSPLASH_FUNC(0x0235B1F4, u32, self);
    if (self->field_0x60 == 0) {
        return 0;
    }
    gabi::call<void>(0x0235B1E8, self);
    return 1;
}

VERIFY(0x0235B1F4, callWhenFlagSet_0235B1F4);
