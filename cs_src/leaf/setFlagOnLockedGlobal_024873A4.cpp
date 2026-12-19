#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject024873A4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject024873A4, mFlag, 0x14);

static void setFlagOnLockedGlobal_024873A4()
{
    PAINTSPLASH_FUNC(0x024873A4, void);
    FlaggedObject024873A4* object = gabi::at<FlaggedObject024873A4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    object->mFlag = 1;
}

VERIFY(0x024873A4, setFlagOnLockedGlobal_024873A4);
