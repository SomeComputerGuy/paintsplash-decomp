#include "paintsplash.h"
#include "g_globals.h"

struct Self025685F4 {
    u8 _pad0x18[0x18];
};

struct ActiveObject025685F4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject025685F4, mField0x14, 0x14);

static u32 forwardResolvedTo0226544C_025685F4(Self025685F4* self)
{
    PAINTSPLASH_FUNC(0x025685F4, u32, self);
    auto* activeObject025685F4 = gabi::at<ActiveObject025685F4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject025685F4->mField0x14 = 1;
    u32 resolved025685F4 = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x0226544C, resolved025685F4);
}

VERIFY(0x025685F4, forwardResolvedTo0226544C_025685F4);
