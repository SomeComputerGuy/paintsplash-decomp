#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247B5DC {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject0247B5DC, mFlag, 0x14);

static void setFlagOnLockedGlobal_0247B5DC()
{
    PAINTSPLASH_FUNC(0x0247B5DC, void);
    FlaggedObject0247B5DC* object = gabi::at<FlaggedObject0247B5DC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    object->mFlag = 1;
}

VERIFY(0x0247B5DC, setFlagOnLockedGlobal_0247B5DC);
