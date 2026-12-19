#include "paintsplash.h"
#include "g_globals.h"

struct GlobalLockTarget02572F20 { u8 _pad0x14[0x14]; be<u32> mField0x14; };
struct GlobalLockArg02572F20 { u8 _opaque; };
PAINTSPLASH_OFFSET(GlobalLockTarget02572F20, mField0x14, 0x14);

static void markGlobalResult_02572F20()
{
    PAINTSPLASH_FUNC(0x02572F20, void);
    GlobalLockTarget02572F20* target = gabi::call<GlobalLockTarget02572F20*>(0x0211CF98, gabi::at<GlobalLockArg02572F20>(g_100B5F3C.get()));
    target->mField0x14 = 1;
}

VERIFY(0x02572F20, markGlobalResult_02572F20);
