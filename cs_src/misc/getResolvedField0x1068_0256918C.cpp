#include "paintsplash.h"
#include "g_globals.h"

struct Self0256918C {
    u8 _pad0x18[0x18];
};

struct ActiveObject0256918C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0256918C, mField0x14, 0x14);

struct Resolved0256918C {
    u8 _pad0x1068[0x1068];
    be<u32> mField0x1068;
};

PAINTSPLASH_OFFSET(Resolved0256918C, mField0x1068, 0x1068);

static u32 getResolvedField0x1068_0256918C(Self0256918C* self)
{
    PAINTSPLASH_FUNC(0x0256918C, u32, self);
    auto* activeObject0256918C = gabi::at<ActiveObject0256918C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0256918C->mField0x14 = 1;
    auto* resolved0256918C = gabi::at<Resolved0256918C>(gabi::call<u32>(0x0226DBCC, self));
    return resolved0256918C->mField0x1068;
}

VERIFY(0x0256918C, getResolvedField0x1068_0256918C);
