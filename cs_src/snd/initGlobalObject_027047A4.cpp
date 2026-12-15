#include "paintsplash.h"

static void initGlobalObject_027047A4()
{
    PAINTSPLASH_FUNC(0x027047A4, void);
    if (*gabi::at<be<u32>>(0x100D25DC) != 0u) {
        return;
    }
    u32 shared = *gabi::at<be<u32>>(0x100D25D0);
    u32 flagValue = *gabi::at<be<u32>>(0x100D25D0) - shared + 1u;
    *gabi::at<be<u32>>(0x100D25DC) = flagValue;
    if (shared == 0u) {
        *gabi::at<be<u32>>(0x100D25D0) = 1;
        *gabi::at<be<u32>>(0x100D33D0) = *gabi::at<be<u32>>(0x100D25D0) - 1u;
    }
    *gabi::at<be<u32>>(0x100D33CC) = 0x100D33D0;
}

VERIFY(0x027047A4, initGlobalObject_027047A4);
