#include "paintsplash.h"
#include "Class_0230C304.h"

static u32 gateFlag95_0230C304(Class_0230C304* self)
{
    PAINTSPLASH_FUNC(0x0230C304, u32, self);
    if (self->field_0x95 != 0) {
        return 1u;
    }
    if (gabi::call<u32>(0x022E1A70, self) == 0) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x0230C304, gateFlag95_0230C304);
