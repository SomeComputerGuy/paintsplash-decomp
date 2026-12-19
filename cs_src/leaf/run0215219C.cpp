#include "paintsplash.h"
#include "Class_021521CC.h"

static u32 run0215219C(Class_021521CC* self)
{
    PAINTSPLASH_FUNC(0x0215219C, u32, self);
    if (self->field_0x1.get() != 0u) {
        u32 result = gabi::call<u32>(0x02152148u, self);
        return gabi::call<u32>(0x02130294u, result);
    }
    return gabi::ea(self);
}

VERIFY(0x0215219C, run0215219C);
