#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0248C478 {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject0248C478, mFlag, 0x14);

static void setFlagOnLockedGlobal_0248C478()
{
    PAINTSPLASH_FUNC(0x0248C478, void);
    FlaggedObject0248C478* object = gabi::at<FlaggedObject0248C478>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    object->mFlag = 1;
}

VERIFY(0x0248C478, setFlagOnLockedGlobal_0248C478);
