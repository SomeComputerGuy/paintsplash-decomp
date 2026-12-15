#include "paintsplash.h"

static void initGlobal_0222DFB8()
{
    PAINTSPLASH_FUNC(0x0222DFB8, void);
    if (*gabi::at<be<u32>>(0x100D2770) != 0) {
        return;
    }
    u32 second = (*gabi::at<be<u32>>(0x100D2770) = 1, *gabi::at<be<u32>>(0x100D276C));
    if (second == 0) {
        *gabi::at<be<u32>>(0x100D276C) = 1, *gabi::at<be<u32>>(0x100D27DC) = 0;
    }
    *gabi::at<be<u32>>(0x100D27D8) = 0x100D27DC;
}

VERIFY(0x0222DFB8, initGlobal_0222DFB8);
