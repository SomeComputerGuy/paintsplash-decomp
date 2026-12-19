#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self0248B558);

static void markDecrementEntry_0248B558(Self0248B558* self)
{
    PAINTSPLASH_FUNC(0x0248B558, void, self);
    u32 entry = gabi::load<u32>(g_100B5F40.get() + 0x90u) +
                ((gabi::call<u32>(0x021EC954, gabi::call<u32>(0x0211E564, self)) << 2) & 0xFFFFFFFCu);
    gabi::store<u32>(entry + 0x38Cu, gabi::load<u32>(entry + 0x38Cu) - 1u),
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
}

VERIFY(0x0248B558, markDecrementEntry_0248B558);
