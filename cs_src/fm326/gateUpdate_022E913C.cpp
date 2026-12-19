#include "paintsplash.h"
#include "Class_022692E4.h"

static u32 gateUpdate022E913C(Class_022692E4* self)
{
    PAINTSPLASH_FUNC(0x022E913C, u32, self);
    self->field_0xF44 = 1;
    if (self->field_0x510 == 4)
        return gabi::call<u32>(0x022E8F94, self, 0);
    return gabi::ea(self);
}

VERIFY(0x022E913C, gateUpdate022E913C);
