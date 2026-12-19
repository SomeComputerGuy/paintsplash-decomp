#include "paintsplash.h"
#include "Class_10043DD8.h"

static u32 checkScaledValueInRange_02414D30(Class_10043DD8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02414D30, u32, self, value);
    u32 flags = self->field_0x34;
    u32 scaledValue = (flags & 0x20u) != 0 ? 0u : (value - self->field_0x3C) >> (flags & 31u);
    if ((s32)scaledValue < 0) {
        return 0;
    }
    return scaledValue < self->field_0x2C ? 1u : 0u;
}

VERIFY(0x02414D30, checkScaledValueInRange_02414D30);
