#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0249BED4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(FlaggedObject0249BED4, mFlag, 0x14);

static void setFlagOnLockedGlobal_0249BED4()
{
    PAINTSPLASH_FUNC(0x0249BED4, void);
    FlaggedObject0249BED4* object = gabi::at<FlaggedObject0249BED4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    object->mFlag = 1;
}

VERIFY(0x0249BED4, setFlagOnLockedGlobal_0249BED4);
