#include "paintsplash.h"

static void runViaGlobal87B0(u32 self)
{
    PAINTSPLASH_FUNC(0x024B31F0, void, self);

    u32 saved = gabi::call<u32>(0x0211E564u, self);
    u32 target = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x80u);
    u32 result = gabi::call<u32>(0x02159148u, target, 0u);
    gabi::call<void>(0x021587B0u, result, saved);
    u32 obj = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(obj + 0x14u, 1u);
}

VERIFY(0x024B31F0, runViaGlobal87B0);
