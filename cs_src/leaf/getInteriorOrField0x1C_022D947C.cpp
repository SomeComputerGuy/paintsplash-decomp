#include "paintsplash.h"
#include "Class_022D947C.h"

static u32 getInteriorOrField0x1C_022D947C(Class_022D947C* self)
{
    PAINTSPLASH_FUNC(0x022D947C, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x022D947C, getInteriorOrField0x1C_022D947C);
