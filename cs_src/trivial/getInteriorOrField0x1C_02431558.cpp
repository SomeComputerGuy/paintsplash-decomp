#include "paintsplash.h"
#include "Class_02431558.h"

static u32 getInteriorOrField0x1C_02431558(Class_02431558* self)
{
    PAINTSPLASH_FUNC(0x02431558, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02431558, getInteriorOrField0x1C_02431558);
