#include "paintsplash.h"

static void logWithGlobalObjectAlt(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02550B88, void, first, second);
    u32 resolved = gabi::call<u32>(0x02375E90, gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188u) + 0x4u), 0x10077E3Cu);
    if (resolved != 0) {
        gabi::call<void>(0x0237422C, resolved, first);
        gabi::call<void>(0x02374250, resolved, second);
    }
    u32 slot = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(slot + 0x14u, 1u);
}

VERIFY(0x02550B88, logWithGlobalObjectAlt);
