#include "paintsplash.h"
#include "Class_022DD664.h"

static u32 getInteriorOrField0x1C_022DD664(Class_022DD664* self)
{
    PAINTSPLASH_FUNC(0x022DD664, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x022DD664, getInteriorOrField0x1C_022DD664);
