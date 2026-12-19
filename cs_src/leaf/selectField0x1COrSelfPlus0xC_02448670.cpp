#include "paintsplash.h"
#include "Class_02448670.h"

static u32 selectField0x1COrSelfPlus0xC_02448670(Class_02448670* self)
{
    PAINTSPLASH_FUNC(0x02448670, u32, self);
    if (self->field_0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x02448670, selectField0x1COrSelfPlus0xC_02448670);
