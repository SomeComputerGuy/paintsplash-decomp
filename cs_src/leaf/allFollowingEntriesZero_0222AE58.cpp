#include "paintsplash.h"
#include "Class_0222AC3C.h"

static u32 allFollowingEntriesZero0222AE58(Class_0222AC3C* self)
{
    PAINTSPLASH_FUNC(0x0222AE58, u32, self);
    u32 count = self->field_0x18; if (count == 0u) return 1u; u32 remaining = count, index = 0u;
    for (;;) {
        if (gabi::load<u32>(gabi::ea(self) + 0x1Cu + index * 4u) != 0u) return 0u;
        index++; if (--remaining == 0u) return 1u;
    }
}

VERIFY(0x0222AE58, allFollowingEntriesZero0222AE58);
