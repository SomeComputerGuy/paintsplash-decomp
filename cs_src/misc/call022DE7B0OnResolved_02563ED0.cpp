#include "paintsplash.h"
#include "g_globals.h"

struct Self02563ED0 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02563ED0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02563ED0, mField0x14, 0x14);

static void call022DE7B0OnResolved_02563ED0(Self02563ED0* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02563ED0, void, self, arg);
    u32 resolved02563ED0 = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022DE7B0, resolved02563ED0, arg);
    auto* activeObject02563ED0 = gabi::at<ActiveObject02563ED0>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02563ED0->mField0x14 = 1;
}

VERIFY(0x02563ED0, call022DE7B0OnResolved_02563ED0);
