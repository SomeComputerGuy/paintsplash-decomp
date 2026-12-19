#include "paintsplash.h"
#include "g_globals.h"

struct Self02566D3C {
    u8 _pad0x18[0x18];
};

struct ActiveObject02566D3C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02566D3C, mField0x14, 0x14);

static u32 getResolvedPlus0xA24_02566D3C(Self02566D3C* self)
{
    PAINTSPLASH_FUNC(0x02566D3C, u32, self);
    auto* activeObject02566D3C = gabi::at<ActiveObject02566D3C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02566D3C->mField0x14 = 1;
    u32 resolved02566D3C = gabi::call<u32>(0x0226DBCC, self);
    return resolved02566D3C + 0xA24u;
}

VERIFY(0x02566D3C, getResolvedPlus0xA24_02566D3C);
