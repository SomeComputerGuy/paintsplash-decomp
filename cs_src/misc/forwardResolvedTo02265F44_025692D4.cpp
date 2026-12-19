#include "paintsplash.h"
#include "g_globals.h"

struct Self025692D4 {
    u8 _pad0x18[0x18];
};

struct ActiveObject025692D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject025692D4, mField0x14, 0x14);

static u32 forwardResolvedTo02265F44_025692D4(Self025692D4* self)
{
    PAINTSPLASH_FUNC(0x025692D4, u32, self);
    auto* activeObject025692D4 = gabi::at<ActiveObject025692D4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject025692D4->mField0x14 = 1;
    u32 resolved025692D4 = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x02265F44, resolved025692D4);
}

VERIFY(0x025692D4, forwardResolvedTo02265F44_025692D4);
