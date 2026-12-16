#include "paintsplash.h"

struct FlaggedObject02487344 {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject02487344, mFlag, 0x14);

static void setFlagOnLockedGlobal_02487344()
{
    PAINTSPLASH_FUNC(0x02487344, void);
    FlaggedObject02487344* object = gabi::at<FlaggedObject02487344>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    object->mFlag = 1;
}

VERIFY(0x02487344, setFlagOnLockedGlobal_02487344);
