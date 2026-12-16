#include "paintsplash.h"

struct Target02573A44 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Target02573A44, mField0x0, 0x00);

static u32 storeConvertedResultAndMark_02573A44(u32 first, u32 second, Target02573A44* target)
{
    PAINTSPLASH_FUNC(0x02573A44, u32, first, second, target);
    gabi::FrameLocal<u32> out(8u);
    gabi::call<void>(0x0230208Cu, gabi::load<u32>(0x100B5F20u), first, second, out.get());
    target->mField0x0 = gabi::load<u32>(out.a);
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(manager + 0x14u, 1u);
    return manager;
}

VERIFY(0x02573A44, storeConvertedResultAndMark_02573A44);
