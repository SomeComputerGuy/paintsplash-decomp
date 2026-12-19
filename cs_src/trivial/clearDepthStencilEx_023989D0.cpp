#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Buffer023989D0);

struct Object023989D0 {
    u8 _pad0x118[0x118];
    gptr<Buffer023989D0> mField0x118;
};

PAINTSPLASH_OFFSET(Object023989D0, mField0x118, 0x118);

static void clearDepthStencilEx_023989D0(Object023989D0* self)
{
    PAINTSPLASH_FUNC(0x023989D0, void, self);
    f32 depth = g_1003E54C.get();
    gabi::call<void>(0xC0004E60u, gabi::ea(self->mField0x118.get()) + 0x3Cu, depth, 0u, 3u);
}

VERIFY(0x023989D0, clearDepthStencilEx_023989D0);
