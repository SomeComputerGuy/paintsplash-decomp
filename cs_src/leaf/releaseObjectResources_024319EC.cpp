#include "paintsplash.h"
#include "Class_10046BF0.h"

static void releaseObjectResources_024319EC(Class_10046BF0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024319EC, void, self, flags);
    if (!self) return;
    self->field_0x24 = 0x10046BF0u;
    gabi::call<void>(0x024318B8, self);
    if ((s32)self->field_0xB0.get() != 0) {
        gabi::call<void>(0x0274616C, self->field_0xB0.get(), 0xFFFFFFFFu, 0xB4u, 0u, 1u);
        self->field_0xB0 = 0u;
    }
    if ((s32)self->field_0xAC.get() != 0) {
        gabi::call<void>(0x02431944, self->field_0xAC.get(), 3u);
        self->field_0xAC = 0u;
    }
    if ((s32)self->field_0xA8.get() != 0) {
        gabi::call<void>(0x0243199C, self->field_0xA8.get(), 3u);
        self->field_0xA8 = 0u;
    }
    if (gabi::ea(&self->field_0xC) != 0u) {
        gabi::call<void>(0x024140A0, self->field_0xC.get());
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x024319EC, releaseObjectResources_024319EC);
