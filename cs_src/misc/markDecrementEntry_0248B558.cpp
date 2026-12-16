#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0248B558);

static void markDecrementEntry_0248B558(Self0248B558* self)
{
    PAINTSPLASH_FUNC(0x0248B558, void, self);
    u32 entry = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x90u) +
                ((gabi::call<u32>(0x021EC954, gabi::call<u32>(0x0211E564, self)) << 2) & 0xFFFFFFFCu);
    gabi::store<u32>(entry + 0x38Cu, gabi::load<u32>(entry + 0x38Cu) - 1u),
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)) + 0x14u, 1u);
}

VERIFY(0x0248B558, markDecrementEntry_0248B558);
