#include "paintsplash.h"
#include "g_globals.h"

struct Self02569474 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02569474 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02569474, mField0x14, 0x14);

static void call02265EA4OnResolved_02569474(Self02569474* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02569474, void, self, arg);
    u32 resolved02569474 = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x02265EA4, resolved02569474, arg);
    auto* activeObject02569474 = gabi::at<ActiveObject02569474>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02569474->mField0x14 = 1;
}

VERIFY(0x02569474, call02265EA4OnResolved_02569474);
