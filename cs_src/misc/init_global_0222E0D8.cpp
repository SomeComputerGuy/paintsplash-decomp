#include "paintsplash.h"

static void initGlobal_0222E0D8()
{
    PAINTSPLASH_FUNC(0x0222E0D8, void);
    if (*gabi::at<be<u32>>(0x100D2778) != 0) {
        return;
    }
    u32 second = (*gabi::at<be<u32>>(0x100D2778) = 1, *gabi::at<be<u32>>(0x100D276C));
    if (second == 0) {
        *gabi::at<be<u32>>(0x100D276C) = 1, *gabi::at<be<u32>>(0x100D27DC) = 0;
    }
    *gabi::at<be<u32>>(0x100D27E0) = 0x100D27DC;
}

VERIFY(0x0222E0D8, initGlobal_0222E0D8);
