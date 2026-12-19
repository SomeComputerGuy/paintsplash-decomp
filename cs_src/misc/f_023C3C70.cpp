#include "paintsplash.h"
#include "Class_023C3C70.h"

static u32 run023C3C70(Class_023C3C70* self)
{
    PAINTSPLASH_FUNC(0x023C3C70, u32, self);
    u32 p = self->field_0x8.get();
    p = gabi::load<u32>(p + 4u);
    p = gabi::load<u32>(p);
    return gabi::load<u32>(p);
}

VERIFY(0x023C3C70, run023C3C70);
