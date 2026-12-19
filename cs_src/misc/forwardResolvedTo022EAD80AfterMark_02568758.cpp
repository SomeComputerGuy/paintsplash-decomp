#include "paintsplash.h"
#include "g_globals.h"

struct Self02568758 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02568758 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02568758, mField0x14, 0x14);

static u32 forwardResolvedTo022EAD80AfterMark_02568758(Self02568758* self)
{
    PAINTSPLASH_FUNC(0x02568758, u32, self);
    u32 resolved02568758 = gabi::call<u32>(0x0226DBCC, self);
    auto* activeObject02568758 = gabi::at<ActiveObject02568758>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02568758->mField0x14 = 1;
    return gabi::call<u32>(0x022EAD80, resolved02568758);
}

VERIFY(0x02568758, forwardResolvedTo022EAD80AfterMark_02568758);
