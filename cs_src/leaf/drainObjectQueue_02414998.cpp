#include "paintsplash.h"
#include "Class_02414998.h"

static void drainObjectQueue_02414998(Class_02414998* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02414998, void, self, flags);
    if (!self) return;
    self->field_0x1C = 0x10043D54u;
    while ((s32)self->field_0x10 != 0) {
        gabi::call<void>(0x024147A8, self, self->field_0x10.get());
    }
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02414998, drainObjectQueue_02414998);
