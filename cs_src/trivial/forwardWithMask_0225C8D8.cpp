#include "paintsplash.h"
#include "Class_0225C8D8.h"

static u32 forwardWithMask_0225C8D8(Class_0225C8D8* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x0225C8D8, u32, self, mask);
    u32 child = self->field_0x964;
    if (!child) return 0u;
    return gabi::call<u32>(0x02271E9C, child, mask);
}

VERIFY(0x0225C8D8, forwardWithMask_0225C8D8);
