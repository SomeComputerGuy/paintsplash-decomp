#include "paintsplash.h"
#include "Class_022B26A8.h"

static u32 isGlobalAvailable_022B26A8(Class_022B26A8* self)
{
    PAINTSPLASH_FUNC(0x022B26A8, u32, self);
    if (self->field_0x60.get() == 0) return 0u;
    u32 first = gabi::call<u32>(0x02323844u, gabi::load<u32>(0x100B5EF0u & ~3u));
    if (first == 0) return 0u;
    return gabi::call<u32>(0x02322690u, first) != 0 ? 1u : 0u;
}

VERIFY(0x022B26A8, isGlobalAvailable_022B26A8);
