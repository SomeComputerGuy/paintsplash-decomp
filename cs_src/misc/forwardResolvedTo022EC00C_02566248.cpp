#include "paintsplash.h"
#include "g_globals.h"

struct Self02566248 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02566248 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02566248, mField0x14, 0x14);

static u32 forwardResolvedTo022EC00C_02566248(Self02566248* self)
{
    PAINTSPLASH_FUNC(0x02566248, u32, self);
    auto* activeObject02566248 = gabi::at<ActiveObject02566248>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02566248->mField0x14 = 1;
    u32 resolved02566248 = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x022EC00C, resolved02566248);
}

VERIFY(0x02566248, forwardResolvedTo022EC00C_02566248);
