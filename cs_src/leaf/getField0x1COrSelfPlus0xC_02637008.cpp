#include "paintsplash.h"
#include "Class_02637008.h"

static u32 getField0x1COrSelfPlus0xC_02637008(Class_02637008* self)
{
    PAINTSPLASH_FUNC(0x02637008, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02637008, getField0x1COrSelfPlus0xC_02637008);
