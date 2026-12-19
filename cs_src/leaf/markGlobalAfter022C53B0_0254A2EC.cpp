#include "paintsplash.h"
#include "g_globals.h"

struct FlagHolder0254A2EC {
    u8 _pad0x14[0x14];
    be<u32> mReady0x14;
};

PAINTSPLASH_OFFSET(FlagHolder0254A2EC, mReady0x14, 0x14);

static u32 markGlobalAfter022C53B0_0254A2EC(u32 arg3)
{
    PAINTSPLASH_FUNC(0x0254A2EC, u32, arg3);
    u32 value = gabi::call<u32>(0x0226DBCC, arg3);
    gabi::call<void>(0x022C53B0, value); u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagHolder0254A2EC>(object)->mReady0x14 = 1u;
    return object;
}

VERIFY(0x0254A2EC, markGlobalAfter022C53B0_0254A2EC);
