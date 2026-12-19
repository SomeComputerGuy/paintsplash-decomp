#include "paintsplash.h"
#include "Class_0240C238.h"

static u32 bothFlagsNonZero_0240C238(Class_0240C238* self)
{
    PAINTSPLASH_FUNC(0x0240C238, u32, self);
    if (self->field_0x2C7 != 0) {
        return 0u;
    }
    return self->field_0x2C8 == 0 ? 1u : 0u;
}

VERIFY(0x0240C238, bothFlagsNonZero_0240C238);
