#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0248729C {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject0248729C, mFlag, 0x14);

static void setFlagOnLockedGlobal_0248729C()
{
    PAINTSPLASH_FUNC(0x0248729C, void);
    FlaggedObject0248729C* object = gabi::at<FlaggedObject0248729C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    object->mFlag = 1;
}

VERIFY(0x0248729C, setFlagOnLockedGlobal_0248729C);
