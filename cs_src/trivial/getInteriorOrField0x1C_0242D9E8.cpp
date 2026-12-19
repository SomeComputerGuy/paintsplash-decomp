#include "paintsplash.h"
#include "Class_0242D9E8.h"

static u32 getInteriorOrField0x1C_0242D9E8(Class_0242D9E8* self)
{
    PAINTSPLASH_FUNC(0x0242D9E8, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x0242D9E8, getInteriorOrField0x1C_0242D9E8);
