#include "paintsplash.h"
#include "Class_024111E8.h"

static u32 bothFlagsNonZero_024111E8(Class_024111E8* self)
{
    PAINTSPLASH_FUNC(0x024111E8, u32, self);
    if (self->field_0x2E0 == 0) {
        return 0u;
    }
    return self->field_0x2E2 == 0 ? 1u : 0u;
}

VERIFY(0x024111E8, bothFlagsNonZero_024111E8);
