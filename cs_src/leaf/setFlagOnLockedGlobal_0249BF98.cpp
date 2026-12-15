#include "paintsplash.h"

struct FlaggedObject0249BF98 {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject0249BF98, mFlag, 0x14);

static void setFlagOnLockedGlobal_0249BF98()
{
    PAINTSPLASH_FUNC(0x0249BF98, void);
    FlaggedObject0249BF98* object = gabi::at<FlaggedObject0249BF98>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    object->mFlag = 1;
}

VERIFY(0x0249BF98, setFlagOnLockedGlobal_0249BF98);
