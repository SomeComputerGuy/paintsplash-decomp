#include "paintsplash.h"
#include "Class_026D0370.h"

static void callHandlerOrFallback_026D0964(Class_026D0370* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026D0964, void, self, arg);
    u32 target = self->mHandler0x4;
    if (target != 0u && gabi::load<u8>(target) != 0u) {
        u32 handler = gabi::load<u32>(gabi::load<u32>(target + 4u) + 0x1Cu);
        if (gabi::call_ptr<u32>(handler, target, arg) != 0u) return;
    }
    gabi::call<void>(0x026D0908, (u32)self->field_0x0, arg);
}

VERIFY(0x026D0964, callHandlerOrFallback_026D0964);
