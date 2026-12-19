#include "paintsplash.h"
#include "Class_02146868.h"

static void refreshLinkedPair_02146868(Class_02146868* self)
{
    PAINTSPLASH_FUNC(0x02146868, void, self);
    if ((self->field_0x1F8.get() | self->field_0x1FC.get()) == 0) {
        self->field_0x2B8 = 0xFFFFFFFFu, self->field_0x298 = 0u, self->field_0x29C = 0u;
        return;
    }
    u32 linked = gabi::ea(self) + 0x1F8u;
    u32 result = gabi::call<u32>(0x02414A40, linked);
    if (!result) {
        self->field_0x2B8 = 0xFFFFFFFFu, self->field_0x298 = 0u, self->field_0x29C = 0u;
        return;
    }
    result = gabi::call<u32>(0x02414A40, linked);
    result = gabi::call<u32>(0x02134AD0, result);
    gabi::call<void>(0x021647F4, result);
}

VERIFY(0x02146868, refreshLinkedPair_02146868);
