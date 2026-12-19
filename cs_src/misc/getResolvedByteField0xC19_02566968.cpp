#include "paintsplash.h"
#include "g_globals.h"

struct Self02566968 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02566968 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02566968, mField0x14, 0x14);

struct Resolved02566968 {
    u8 _pad0xC19[0xC19];
    be<u8> mField0xC19;
};

PAINTSPLASH_OFFSET(Resolved02566968, mField0xC19, 0xC19);

static u32 getResolvedByteField0xC19_02566968(Self02566968* self)
{
    PAINTSPLASH_FUNC(0x02566968, u32, self);
    auto* activeObject02566968 = gabi::at<ActiveObject02566968>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02566968->mField0x14 = 1;
    auto* resolved02566968 = gabi::at<Resolved02566968>(gabi::call<u32>(0x0226DBCC, self));
    return resolved02566968->mField0xC19;
}

VERIFY(0x02566968, getResolvedByteField0xC19_02566968);
