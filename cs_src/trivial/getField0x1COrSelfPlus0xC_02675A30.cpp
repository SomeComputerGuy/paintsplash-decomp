#include "paintsplash.h"
#include "Class_02675A30.h"

static u32 getField0x1COrSelfPlus0xC_02675A30(Class_02675A30* self)
{
    PAINTSPLASH_FUNC(0x02675A30, u32, self);
    if ((self->field_0x24 & 0xFFFFFFF0u) == 0) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02675A30, getField0x1COrSelfPlus0xC_02675A30);
