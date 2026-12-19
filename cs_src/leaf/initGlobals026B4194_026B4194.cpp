#include "paintsplash.h"
#include "g_globals.h"

static void initGlobals026B4194()
{
    PAINTSPLASH_FUNC(0x026B4194, void);
    if ((s32)g_100D250C.get() == 0) {
        *gabi::at<be<u32>>(0x100D250Cu) = 1u, *gabi::at<be<u32>>(0x100D2B98u) = 0x6C078965u;
    }
    *gabi::at<be<u32>>(0x101696B4u) = 1u, *gabi::at<be<u32>>(0x101696B8u) = 0x6C078967u, *gabi::at<be<u32>>(0x101696BCu) = 0x714ACB41u, *gabi::at<be<u32>>(0x101696C0u) = 0x48077044u;
}

VERIFY(0x026B4194, initGlobals026B4194);
