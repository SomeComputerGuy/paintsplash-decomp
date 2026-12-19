#include "paintsplash.h"
#include "Class_02560734.h"

static u32 getField0x1COrSelfPlus0xC_02560734(Class_02560734* self)
{
    PAINTSPLASH_FUNC(0x02560734, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02560734, getField0x1COrSelfPlus0xC_02560734);
