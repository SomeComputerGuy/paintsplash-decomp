#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0246102C {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject0246102C, mFlag, 0x14);

static void setFlagOnLockedGlobal_0246102C()
{
    PAINTSPLASH_FUNC(0x0246102C, void);
    FlaggedObject0246102C* object = gabi::at<FlaggedObject0246102C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    object->mFlag = 1;
}

VERIFY(0x0246102C, setFlagOnLockedGlobal_0246102C);
