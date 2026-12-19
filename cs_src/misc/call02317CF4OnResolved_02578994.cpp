#include "paintsplash.h"
#include "g_globals.h"

struct Self02578994 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02578994 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02578994, mField0x14, 0x14);

static void call02317CF4OnResolved_02578994(Self02578994* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02578994, void, self, arg);
    u32 resolved02578994 = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x02317CF4, resolved02578994, arg);
    auto* activeObject02578994 = gabi::at<ActiveObject02578994>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02578994->mField0x14 = 1;
}

VERIFY(0x02578994, call02317CF4OnResolved_02578994);
