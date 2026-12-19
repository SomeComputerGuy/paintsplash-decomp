#include "paintsplash.h"
#include "g_globals.h"

struct Self02566700 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02566700 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02566700, mField0x14, 0x14);

struct Resolved02566700 {
    u8 _pad0xC15[0xC15];
    be<u8> mField0xC15;
};

PAINTSPLASH_OFFSET(Resolved02566700, mField0xC15, 0xC15);

static u32 getResolvedByteField0xC15_02566700(Self02566700* self)
{
    PAINTSPLASH_FUNC(0x02566700, u32, self);
    auto* activeObject02566700 = gabi::at<ActiveObject02566700>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02566700->mField0x14 = 1;
    auto* resolved02566700 = gabi::at<Resolved02566700>(gabi::call<u32>(0x0226DBCC, self));
    return resolved02566700->mField0xC15;
}

VERIFY(0x02566700, getResolvedByteField0xC15_02566700);
