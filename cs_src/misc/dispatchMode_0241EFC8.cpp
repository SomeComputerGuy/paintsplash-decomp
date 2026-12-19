#include "paintsplash.h"
#include "Class_100458F0.h"

static u32 dispatchMode_0241EFC8(Class_100458F0* self)
{
    PAINTSPLASH_FUNC(0x0241EFC8, u32, self);
    u32 mode = self->field_0x42C != 0 ? 0x10045764u : 0x1004575Cu;
    return gabi::call<u32>(0x02631F64, gabi::ea(self) + 0x2C8u, mode, 0u, 0u, 0u);
}

VERIFY(0x0241EFC8, dispatchMode_0241EFC8);
