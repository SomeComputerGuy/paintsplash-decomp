#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02460F9C {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject02460F9C, mFlag, 0x14);

static void setFlagOnLockedGlobal_02460F9C()
{
    PAINTSPLASH_FUNC(0x02460F9C, void);
    FlaggedObject02460F9C* object = gabi::at<FlaggedObject02460F9C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    object->mFlag = 1;
}

VERIFY(0x02460F9C, setFlagOnLockedGlobal_02460F9C);
