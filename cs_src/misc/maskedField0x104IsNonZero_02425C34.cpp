#include "paintsplash.h"
#include "Class_02425C34.h"

static u32 maskedField0x104IsNonZero_02425C34(Class_02425C34* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02425C34, u32, self, mask);
    u32 masked = self->field_0x104.get() & mask;
    u32 decremented = masked - 1u;
    return ~decremented + masked + (masked != 0 ? 1u : 0u);
}

VERIFY(0x02425C34, maskedField0x104IsNonZero_02425C34);
