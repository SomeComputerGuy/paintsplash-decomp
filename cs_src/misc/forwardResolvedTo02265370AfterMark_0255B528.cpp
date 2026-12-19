#include "paintsplash.h"
#include "g_globals.h"

struct Self0255B528 {
    u8 _pad0x18[0x18];
};

struct ActiveObject0255B528 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0255B528, mField0x14, 0x14);

static u32 forwardResolvedTo02265370AfterMark_0255B528(Self0255B528* self)
{
    PAINTSPLASH_FUNC(0x0255B528, u32, self);
    u32 resolved0255B528 = gabi::call<u32>(0x0226DBCC, self);
    auto* activeObject0255B528 = gabi::at<ActiveObject0255B528>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0255B528->mField0x14 = 1;
    return gabi::call<u32>(0x02265370, resolved0255B528);
}

VERIFY(0x0255B528, forwardResolvedTo02265370AfterMark_0255B528);
