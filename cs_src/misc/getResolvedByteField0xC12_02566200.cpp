#include "paintsplash.h"
#include "g_globals.h"

struct Self02566200 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02566200 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02566200, mField0x14, 0x14);

struct Resolved02566200 {
    u8 _pad0xC12[0xC12];
    be<u8> mField0xC12;
};

PAINTSPLASH_OFFSET(Resolved02566200, mField0xC12, 0xC12);

static u32 getResolvedByteField0xC12_02566200(Self02566200* self)
{
    PAINTSPLASH_FUNC(0x02566200, u32, self);
    auto* activeObject02566200 = gabi::at<ActiveObject02566200>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02566200->mField0x14 = 1;
    auto* resolved02566200 = gabi::at<Resolved02566200>(gabi::call<u32>(0x0226DBCC, self));
    return resolved02566200->mField0xC12;
}

VERIFY(0x02566200, getResolvedByteField0xC12_02566200);
