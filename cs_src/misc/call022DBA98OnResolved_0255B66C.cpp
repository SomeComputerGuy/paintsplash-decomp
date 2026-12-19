#include "paintsplash.h"
#include "g_globals.h"

struct Self0255B66C {
    u8 _pad0x18[0x18];
};

struct ActiveObject0255B66C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0255B66C, mField0x14, 0x14);

static void call022DBA98OnResolved_0255B66C(Self0255B66C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0255B66C, void, self, arg);
    u32 resolved0255B66C = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022DBA98, resolved0255B66C, arg);
    auto* activeObject0255B66C = gabi::at<ActiveObject0255B66C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0255B66C->mField0x14 = 1;
}

VERIFY(0x0255B66C, call022DBA98OnResolved_0255B66C);
