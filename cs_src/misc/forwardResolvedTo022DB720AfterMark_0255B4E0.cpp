#include "paintsplash.h"
#include "g_globals.h"

struct Self0255B4E0 {
    u8 _pad0x18[0x18];
};

struct ActiveObject0255B4E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0255B4E0, mField0x14, 0x14);

static u32 forwardResolvedTo022DB720AfterMark_0255B4E0(Self0255B4E0* self)
{
    PAINTSPLASH_FUNC(0x0255B4E0, u32, self);
    u32 resolved0255B4E0 = gabi::call<u32>(0x0226DBCC, self);
    auto* activeObject0255B4E0 = gabi::at<ActiveObject0255B4E0>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0255B4E0->mField0x14 = 1;
    return gabi::call<u32>(0x022DB720, resolved0255B4E0);
}

VERIFY(0x0255B4E0, forwardResolvedTo022DB720AfterMark_0255B4E0);
