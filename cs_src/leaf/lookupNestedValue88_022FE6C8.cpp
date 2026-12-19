#include "paintsplash.h"
#include "Class_022FE7BC.h"

static u32 lookupNestedValue88_022FE6C8(Class_022FE7BC* self)
{
    PAINTSPLASH_FUNC(0x022FE6C8, u32, self);
    u32 mid = self->field_0x88.get();
    u32 inner = gabi::load<u32>(mid + 0x2B8u);
    u32 count = gabi::load<u32>(inner + 0x10u);
    u32 resolved = gabi::call<u32>(0x02339C60u, count == 0u ? 0u : inner, 0x100355ACu, 0u);
    if (resolved == 0u) return 0;
    return gabi::load<u32>(resolved);
}

VERIFY(0x022FE6C8, lookupNestedValue88_022FE6C8);
