#include "paintsplash.h"
#include "Class_0241FE88.h"

static u32 getInteriorOrField0x1C_0241FE88(Class_0241FE88* self)
{
    PAINTSPLASH_FUNC(0x0241FE88, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x0241FE88, getInteriorOrField0x1C_0241FE88);
