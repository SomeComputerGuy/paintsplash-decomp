#include "paintsplash.h"
#include "g_globals.h"

struct Self0256B9F0 {
    u8 _pad0x18[0x18];
};

struct ActiveObject0256B9F0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0256B9F0, mField0x14, 0x14);

static u32 forwardResolvedTo022EC1B8_0256B9F0(Self0256B9F0* self)
{
    PAINTSPLASH_FUNC(0x0256B9F0, u32, self);
    auto* activeObject0256B9F0 = gabi::at<ActiveObject0256B9F0>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0256B9F0->mField0x14 = 1;
    u32 resolved0256B9F0 = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x022EC1B8, resolved0256B9F0);
}

VERIFY(0x0256B9F0, forwardResolvedTo022EC1B8_0256B9F0);
