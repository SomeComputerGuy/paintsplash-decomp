#include "paintsplash.h"
#include "Class_02679B58.h"

static u32 getField0x1COrSelfPlus0xC_02679B58(Class_02679B58* self)
{
    PAINTSPLASH_FUNC(0x02679B58, u32, self);
    if ((self->field_0x24 & 0xFFFFFFF0u) == 0) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02679B58, getField0x1COrSelfPlus0xC_02679B58);
