#include "paintsplash.h"
#include "Class_0262BFC4.h"

static u32 getField0x1COrSelfPlus0xC_0262BFC4(Class_0262BFC4* self)
{
    PAINTSPLASH_FUNC(0x0262BFC4, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x0262BFC4, getField0x1COrSelfPlus0xC_0262BFC4);
