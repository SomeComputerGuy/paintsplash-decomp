#include "paintsplash.h"
#include "Class_020B7828.h"

static u32 resolveObject020B7828(Class_020B7828* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x020B7828, u32, self, argument);
    u32 resolved = gabi::call<u32>(0x020ACB68, self->field_0x4.get() + 8u);
    if (resolved != 0) {
        return gabi::call<u32>(0x020F9484, resolved, argument);
    }
    self->field_0x0 = 1;
    return 0;
}

VERIFY(0x020B7828, resolveObject020B7828);
