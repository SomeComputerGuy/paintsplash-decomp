#include "paintsplash.h"
#include "g_globals.h"

struct Self02578634 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02578634 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02578634, mField0x14, 0x14);

static u32 forwardResolvedTo02317CEC_02578634(Self02578634* self)
{
    PAINTSPLASH_FUNC(0x02578634, u32, self);
    auto* activeObject02578634 = gabi::at<ActiveObject02578634>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02578634->mField0x14 = 1;
    u32 resolved02578634 = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x02317CEC, resolved02578634);
}

VERIFY(0x02578634, forwardResolvedTo02317CEC_02578634);
