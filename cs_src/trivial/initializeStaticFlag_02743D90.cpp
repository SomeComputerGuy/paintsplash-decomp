#include "paintsplash.h"

static void initializeStaticFlag_02743D90()
{
    PAINTSPLASH_FUNC(0x02743D90, void);
    be<u32>* guard = gabi::at<be<u32>>(0x1018D548u);
    be<u32>* value = gabi::at<be<u32>>(0x1018D9F0u);
    if (*guard == 0) { *guard = 1; *value = 0; }
}

VERIFY(0x02743D90, initializeStaticFlag_02743D90);
