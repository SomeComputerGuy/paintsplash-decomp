#include "paintsplash.h"
#include "g_globals.h"

struct Self02569364 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02569364 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02569364, mField0x14, 0x14);

static u32 forwardResolvedTo02266100_02569364(Self02569364* self)
{
    PAINTSPLASH_FUNC(0x02569364, u32, self);
    auto* activeObject02569364 = gabi::at<ActiveObject02569364>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02569364->mField0x14 = 1;
    u32 resolved02569364 = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x02266100, resolved02569364);
}

VERIFY(0x02569364, forwardResolvedTo02266100_02569364);
