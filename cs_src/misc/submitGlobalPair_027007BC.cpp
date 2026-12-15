#include "paintsplash.h"

struct GlobalPair027007BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static constexpr u32 kGlobal027007BC = 0x100ABB60u;
static constexpr u32 kLocalOffset027007BC = 8u;

static u32 submitGlobalPair_027007BC(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x027007BC, u32, arg3, arg4, arg5);
    gabi::FrameLocal<GlobalPair027007BC> local(kLocalOffset027007BC);
    *local = *gabi::at<GlobalPair027007BC>(kGlobal027007BC);
    return gabi::call<u32>(0x02704DB4, arg3, arg4, local.get(), arg5);
}

VERIFY(0x027007BC, submitGlobalPair_027007BC);
