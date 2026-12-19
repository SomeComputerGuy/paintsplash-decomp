#include "paintsplash.h"
#include "g_globals.h"

struct Self025685AC {
    u8 _pad0x18[0x18];
};

struct ActiveObject025685AC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject025685AC, mField0x14, 0x14);

static u32 forwardResolvedTo0226545C_025685AC(Self025685AC* self)
{
    PAINTSPLASH_FUNC(0x025685AC, u32, self);
    auto* activeObject025685AC = gabi::at<ActiveObject025685AC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject025685AC->mField0x14 = 1;
    u32 resolved025685AC = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x0226545C, resolved025685AC);
}

VERIFY(0x025685AC, forwardResolvedTo0226545C_025685AC);
