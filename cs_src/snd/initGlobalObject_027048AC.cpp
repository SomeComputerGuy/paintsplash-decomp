#include "paintsplash.h"

static void initGlobalObject_027048AC()
{
    PAINTSPLASH_FUNC(0x027048AC, void);
    if (*gabi::at<be<u32>>(0x100D25E0) != 0u) {
        return;
    }
    u32 shared = *gabi::at<be<u32>>(0x100D25D0);
    u32 flagValue = *gabi::at<be<u32>>(0x100D25D0) - shared + 1u;
    *gabi::at<be<u32>>(0x100D25E0) = flagValue;
    if (shared == 0u) {
        *gabi::at<be<u32>>(0x100D25D0) = 1;
        *gabi::at<be<u32>>(0x100D33D0) = *gabi::at<be<u32>>(0x100D25D0) - 1u;
    }
    *gabi::at<be<u32>>(0x100D33D8) = 0x100D33D0;
}

VERIFY(0x027048AC, initGlobalObject_027048AC);
