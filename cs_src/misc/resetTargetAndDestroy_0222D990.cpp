#include "paintsplash.h"
#include "Class_10028318.h"

static void resetTargetAndDestroy0222D990(Class_10028318* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0222D990, void, self, flags);
    if (!self)
        return;
    u32 targetAddress = self->field_0xFC.get(); self->field_0x54 = 0x10028318u; gabi::store<u32>(targetAddress + 0xA8u, 0u);
    gabi::call<void>(0x02377884, self->field_0xFC.get());
    gabi::call<void>(0x0222CB3C, self, 0u);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0222D990, resetTargetAndDestroy0222D990);
