#include "paintsplash.h"

struct GlobalPair02700D64 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static constexpr u32 kGlobal02700D64 = 0x100ABC00u;
static constexpr u32 kLocalOffset02700D64 = 8u;

static u32 submitGlobalPair_02700D64(u32 arg3, u32 arg4, u32 arg5, f32 float1)
{
    PAINTSPLASH_FUNC(0x02700D64, u32, arg3, arg4, arg5, float1);
    gabi::FrameLocal<GlobalPair02700D64> local(kLocalOffset02700D64);
    *local = *gabi::at<GlobalPair02700D64>(kGlobal02700D64);
    return gabi::call<u32>(0x027054A4, arg3, arg5, local.get(), arg4, float1);
}

VERIFY(0x02700D64, submitGlobalPair_02700D64);
