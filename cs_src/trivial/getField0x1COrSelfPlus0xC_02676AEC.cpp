#include "paintsplash.h"
#include "Class_02676AEC.h"

static u32 getField0x1COrSelfPlus0xC_02676AEC(Class_02676AEC* self)
{
    PAINTSPLASH_FUNC(0x02676AEC, u32, self);
    if ((self->field_0x24 & 0xFFFFFFF0u) == 0) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02676AEC, getField0x1COrSelfPlus0xC_02676AEC);
