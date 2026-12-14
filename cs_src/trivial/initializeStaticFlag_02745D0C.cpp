#include "paintsplash.h"

static void initializeStaticFlag_02745D0C()
{
    PAINTSPLASH_FUNC(0x02745D0C, void);
    be<u32>* guard = gabi::at<be<u32>>(0x1018D588u);
    be<u32>* value = gabi::at<be<u32>>(0x1018D9F8u);
    if (*guard == 0) { *guard = 1; *value = 0; }
}

VERIFY(0x02745D0C, initializeStaticFlag_02745D0C);
