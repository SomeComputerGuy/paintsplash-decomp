#include "paintsplash.h"
#include "Class_02130358.h"

static u32 getSecondByteIfFirstSet_02130358(Class_02130358* self)
{
    PAINTSPLASH_FUNC(0x02130358, u32, self);
    if (self->field_0x1 == 0u) {
        return 0;
    }
    return self->field_0x2;
}

VERIFY(0x02130358, getSecondByteIfFirstSet_02130358);
