#include "paintsplash.h"
#include "Class_023E9220.h"

static u32 getField0x1COrSelfPlus0xC_023E9220(Class_023E9220* self)
{
    PAINTSPLASH_FUNC(0x023E9220, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x023E9220, getField0x1COrSelfPlus0xC_023E9220);
