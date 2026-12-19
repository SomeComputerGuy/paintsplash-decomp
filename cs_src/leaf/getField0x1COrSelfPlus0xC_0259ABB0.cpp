#include "paintsplash.h"
#include "Class_0259ABB0.h"

static u32 getField0x1COrSelfPlus0xC_0259ABB0(Class_0259ABB0* self)
{
    PAINTSPLASH_FUNC(0x0259ABB0, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x0259ABB0, getField0x1COrSelfPlus0xC_0259ABB0);
