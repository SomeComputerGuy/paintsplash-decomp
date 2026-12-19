#include "paintsplash.h"
#include "g_globals.h"

struct FlagObj0254B06C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj0254B06C, mField0x14, 0x14);

static u32 initFlagAndCallChain_0254B06C(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0254B06C, u32, self, argument);
    u32 flagObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    u32 inner = gabi::call<u32>(0x0226DBCC, self);
    u32 result = gabi::call<u32>(0x022C4C48, inner, argument);
    gabi::at<FlagObj0254B06C>(flagObj)->mField0x14 = 1;
    return result;
}

VERIFY(0x0254B06C, initFlagAndCallChain_0254B06C);
