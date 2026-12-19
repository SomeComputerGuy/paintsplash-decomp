#include "paintsplash.h"
#include "g_globals.h"

struct GlobalHolder0247A228 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder0247A228, mField0x14, 0x14);

static u32 twoStageDispatch_0247A228(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0247A228, u32, first, second);
    u32 middle = gabi::call<u32>(0x0211E564, second);
    gabi::call<void>(0x025A287C, middle, first);
    u32 holder;
    {
        holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
        gabi::at<GlobalHolder0247A228>(holder)->mField0x14 = 1u;
    }
    return holder;
}

VERIFY(0x0247A228, twoStageDispatch_0247A228);
