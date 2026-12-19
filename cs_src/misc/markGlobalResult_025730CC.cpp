#include "paintsplash.h"
#include "g_globals.h"

struct GlobalLockTarget025730CC { u8 _pad0x14[0x14]; be<u32> mField0x14; };
struct GlobalLockArg025730CC { u8 _opaque; };
PAINTSPLASH_OFFSET(GlobalLockTarget025730CC, mField0x14, 0x14);

static void markGlobalResult_025730CC()
{
    PAINTSPLASH_FUNC(0x025730CC, void);
    GlobalLockTarget025730CC* target = gabi::call<GlobalLockTarget025730CC*>(0x0211CF98, gabi::at<GlobalLockArg025730CC>(g_100B5F3C.get()));
    target->mField0x14 = 1;
}

VERIFY(0x025730CC, markGlobalResult_025730CC);
