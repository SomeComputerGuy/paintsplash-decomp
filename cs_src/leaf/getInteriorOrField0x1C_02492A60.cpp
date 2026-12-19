#include "paintsplash.h"
#include "Class_02492A60.h"

static u32 getInteriorOrField0x1C_02492A60(Class_02492A60* self)
{
    PAINTSPLASH_FUNC(0x02492A60, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02492A60, getInteriorOrField0x1C_02492A60);
