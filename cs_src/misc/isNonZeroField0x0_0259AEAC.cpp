#include "paintsplash.h"
#include "Class_0259AEAC.h"

static u32 isNonZeroField0x0_0259AEAC(Class_0259AEAC* self)
{
    PAINTSPLASH_FUNC(0x0259AEAC, u32, self);
    u32 value = self->field_0x0;
    return value != 0;
}

VERIFY(0x0259AEAC, isNonZeroField0x0_0259AEAC);
