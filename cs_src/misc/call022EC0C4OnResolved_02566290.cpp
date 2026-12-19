#include "paintsplash.h"
#include "g_globals.h"

struct Self02566290 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02566290 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02566290, mField0x14, 0x14);

static void call022EC0C4OnResolved_02566290(Self02566290* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02566290, void, self, arg);
    u32 resolved02566290 = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022EC0C4, resolved02566290, arg);
    auto* activeObject02566290 = gabi::at<ActiveObject02566290>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02566290->mField0x14 = 1;
}

VERIFY(0x02566290, call022EC0C4OnResolved_02566290);
