#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self02545AB8);

static void forwardFloat_02545AB8(Self02545AB8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02545AB8, void, self, value);
    u32 detached = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x023D4D38, detached, value),
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
}

VERIFY(0x02545AB8, forwardFloat_02545AB8);
