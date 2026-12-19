#include "paintsplash.h"
#include "Class_024C77E0.h"

static u32 getInteriorOrField0x1C_024C77E0(Class_024C77E0* self)
{
    PAINTSPLASH_FUNC(0x024C77E0, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x024C77E0, getInteriorOrField0x1C_024C77E0);
