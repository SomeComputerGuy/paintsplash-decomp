#include "paintsplash.h"

static void logWithGlobalObject(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x024B3BB0, void, first, second);
    u32 resolved = gabi::call<u32>(0x02375E90, gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7Cu) + 0x24u), 0x10058AF8u);
    if (resolved != 0) {
        gabi::call<void>(0x0237422C, resolved, first);
        gabi::call<void>(0x02374250, resolved, second);
    }
    u32 slot = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(slot + 0x14u, 1u);
}

VERIFY(0x024B3BB0, logWithGlobalObject);
