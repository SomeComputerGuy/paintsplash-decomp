#include "paintsplash.h"
#include "g_globals.h"

struct Self0256B9A8 {
    u8 _pad0x18[0x18];
};

struct ActiveObject0256B9A8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0256B9A8, mField0x14, 0x14);

static u32 forwardResolvedTo022E913C_0256B9A8(Self0256B9A8* self)
{
    PAINTSPLASH_FUNC(0x0256B9A8, u32, self);
    auto* activeObject0256B9A8 = gabi::at<ActiveObject0256B9A8>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0256B9A8->mField0x14 = 1;
    u32 resolved0256B9A8 = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x022E913C, resolved0256B9A8);
}

VERIFY(0x0256B9A8, forwardResolvedTo022E913C_0256B9A8);
