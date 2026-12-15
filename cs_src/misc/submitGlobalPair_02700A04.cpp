#include "paintsplash.h"

struct GlobalPair02700A04 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static constexpr u32 kGlobal02700A04 = 0x100ABBA8u;
static constexpr u32 kLocalOffset02700A04 = 8u;

static u32 submitGlobalPair_02700A04(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02700A04, u32, arg3, arg4, arg5);
    gabi::FrameLocal<GlobalPair02700A04> local(kLocalOffset02700A04);
    *local = *gabi::at<GlobalPair02700A04>(kGlobal02700A04);
    return gabi::call<u32>(0x027050CC, arg3, arg4, local.get(), arg5);
}

VERIFY(0x02700A04, submitGlobalPair_02700A04);
