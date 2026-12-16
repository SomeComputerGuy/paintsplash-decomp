#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023DF598);

struct Local023DF598 {
    u8 _bytes[0x18];
};

static void initAtOffset_023DF598(Object023DF598* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023DF598, void, self, flags);
    if (flags == 0) return;
    gabi::FrameLocal<Local023DF598> local(8u & ~3u);
    gabi::call<void>(0x02267178u, local.get(), flags);
    gabi::call<void>(0x0226DCACu, reinterpret_cast<u8*>(self) + 0x48A8F0u, local.get());
}

VERIFY(0x023DF598, initAtOffset_023DF598);
