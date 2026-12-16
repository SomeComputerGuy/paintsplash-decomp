#include "paintsplash.h"

static void initGlobal_02230610()
{
    PAINTSPLASH_FUNC(0x02230610, void);
    if (*gabi::at<be<u32>>(0x100D25C4) != 0) {
        return;
    }
    u32 second = (*gabi::at<be<u32>>(0x100D25C4) = 1, *gabi::at<be<u32>>(0x100D251C));
    if (second == 0) {
        *gabi::at<be<u32>>(0x100D251C) = 1, *gabi::at<be<u32>>(0x100D27E8) = 0;
    }
    *gabi::at<be<u32>>(0x100D27EC) = 0x100D27E8;
}

VERIFY(0x02230610, initGlobal_02230610);
