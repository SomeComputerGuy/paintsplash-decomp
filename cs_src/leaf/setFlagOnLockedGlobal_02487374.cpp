#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02487374 {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject02487374, mFlag, 0x14);

static void setFlagOnLockedGlobal_02487374()
{
    PAINTSPLASH_FUNC(0x02487374, void);
    FlaggedObject02487374* object = gabi::at<FlaggedObject02487374>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    object->mFlag = 1;
}

VERIFY(0x02487374, setFlagOnLockedGlobal_02487374);
