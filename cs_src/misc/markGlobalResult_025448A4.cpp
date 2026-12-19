#include "paintsplash.h"
#include "g_globals.h"

struct GlobalLockTarget025448A4 { u8 _pad0x14[0x14]; be<u32> mField0x14; };
struct GlobalLockArg025448A4 { u8 _opaque; };
PAINTSPLASH_OFFSET(GlobalLockTarget025448A4, mField0x14, 0x14);

static void markGlobalResult_025448A4()
{
    PAINTSPLASH_FUNC(0x025448A4, void);
    GlobalLockTarget025448A4* target = gabi::call<GlobalLockTarget025448A4*>(0x0211CF98, gabi::at<GlobalLockArg025448A4>(g_100B5F3C.get()));
    target->mField0x14 = 1;
}

VERIFY(0x025448A4, markGlobalResult_025448A4);
