#include "paintsplash.h"
#include "Class_02337A7C.h"

static u32 getMaskPriority_02337AC0(Class_02337A7C* self)
{
    PAINTSPLASH_FUNC(0x02337AC0, u32, self);
    if ((self->field_0x4 & 512u) == 0) {
        return 0;
    }
    if ((self->field_0x24 & 512u) == 0) {
        return 1;
    }
    return 2;
}

VERIFY(0x02337AC0, getMaskPriority_02337AC0);
