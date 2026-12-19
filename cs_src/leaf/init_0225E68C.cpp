#include "paintsplash.h"
#include "Class_0225E68C.h"

static u32 init_0225E68C(Class_0225E68C* self)
{
    PAINTSPLASH_FUNC(0x0225E68C, u32, self);
    u32 result = gabi::call<u32>(0x02254DD8u, 3u);
    self->field_0x958 = result;
    self->field_0x95C = self->field_0x958;
    return result;
}

VERIFY(0x0225E68C, init_0225E68C);
