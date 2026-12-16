#include "paintsplash.h"

struct FlaggedObject0246105C {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject0246105C, mFlag, 0x14);

static void setFlagOnLockedGlobal_0246105C()
{
    PAINTSPLASH_FUNC(0x0246105C, void);
    FlaggedObject0246105C* object = gabi::at<FlaggedObject0246105C>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    object->mFlag = 1;
}

VERIFY(0x0246105C, setFlagOnLockedGlobal_0246105C);
