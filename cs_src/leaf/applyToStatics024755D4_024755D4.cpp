#include "paintsplash.h"

static void applyToStatics024755D4(u32 value)
{
    PAINTSPLASH_FUNC(0x024755D4, void, value);
    gabi::call<void>(0x0221238C, gabi::load<u32>(0x100B5F54u), value);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

VERIFY(0x024755D4, applyToStatics024755D4);
