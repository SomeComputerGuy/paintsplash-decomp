#include "paintsplash.h"
#include "Class_0229C288.h"

static void releaseNestedObjects0229C288(Class_0229C288* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0229C288, void, self, flags);
    if (!self) return;
    u32 field4 = self->field_0x4;
    if (field4 != 0u) gabi::call<void>(0x02387890u, field4);
    u32 field0 = self->field_0x0;
    if (field0 != 0u) gabi::call<void>(0x02387890u, field0);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x0229C288, releaseNestedObjects0229C288);
