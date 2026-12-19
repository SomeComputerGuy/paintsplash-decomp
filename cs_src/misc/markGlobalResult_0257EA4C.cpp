#include "paintsplash.h"
#include "g_globals.h"

struct GlobalLockTarget0257EA4C { u8 _pad0x14[0x14]; be<u32> mField0x14; };
struct GlobalLockArg0257EA4C { u8 _opaque; };
PAINTSPLASH_OFFSET(GlobalLockTarget0257EA4C, mField0x14, 0x14);

static void markGlobalResult_0257EA4C()
{
    PAINTSPLASH_FUNC(0x0257EA4C, void);
    GlobalLockTarget0257EA4C* target = gabi::call<GlobalLockTarget0257EA4C*>(0x0211CF98, gabi::at<GlobalLockArg0257EA4C>(g_100B5F3C.get()));
    target->mField0x14 = 1;
}

VERIFY(0x0257EA4C, markGlobalResult_0257EA4C);
