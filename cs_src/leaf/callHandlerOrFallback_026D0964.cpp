#include "paintsplash.h"

struct HandlerOwner026D0964 {
    be<u32> mField0x0;
    be<u32> mTarget0x4;
};

PAINTSPLASH_OFFSET(HandlerOwner026D0964, mField0x0, 0);
PAINTSPLASH_OFFSET(HandlerOwner026D0964, mTarget0x4, 4);

static void callHandlerOrFallback_026D0964(HandlerOwner026D0964* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026D0964, void, self, arg);
    u32 target = self->mTarget0x4;
    if (target != 0u && gabi::load<u8>(target) != 0u) {
        u32 handler = gabi::load<u32>(gabi::load<u32>(target + 4u) + 0x1Cu);
        if (gabi::call_ptr<u32>(handler, target, arg) != 0u) return;
    }
    gabi::call<void>(0x026D0908, (u32)self->mField0x0, arg);
}

VERIFY(0x026D0964, callHandlerOrFallback_026D0964);
