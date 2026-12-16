#include "paintsplash.h"

static void initGlobals1012A590_02336EA4()
{
    PAINTSPLASH_FUNC(0x02336EA4, void);
    *gabi::at<be<f32>>(0x1012A598u) = *gabi::at<be<f32>>(0x10038630u), *gabi::at<be<u32>>(0x1012A590u) = 0x100B511Cu, *gabi::at<be<u32>>(0x1012A594u) = 0x17u;
}

VERIFY(0x02336EA4, initGlobals1012A590_02336EA4);
