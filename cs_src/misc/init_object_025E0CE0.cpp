#include "paintsplash.h"
#include "Class_025E0CE0.h"

static u32 initObject_025E0CE0(Class_025E0CE0* self)
{
    PAINTSPLASH_FUNC(0x025E0CE0, u32, self);
    self->field_0x328 = 0; gabi::call<void>(0x025E0834, self);
    return gabi::call<u32>(0x025E0B2C, self);
}

VERIFY(0x025E0CE0, initObject_025E0CE0);
