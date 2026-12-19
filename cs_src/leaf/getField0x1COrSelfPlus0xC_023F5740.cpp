#include "paintsplash.h"
#include "Class_023F5740.h"

static u32 getField0x1COrSelfPlus0xC_023F5740(Class_023F5740* self)
{
    PAINTSPLASH_FUNC(0x023F5740, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x023F5740, getField0x1COrSelfPlus0xC_023F5740);
