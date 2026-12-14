#include "paintsplash.h"

static void initializeStaticFlag_02743D28()
{
    PAINTSPLASH_FUNC(0x02743D28, void);
    be<u32>* guard = gabi::at<be<u32>>(0x1018D550u);
    be<u32>* value = gabi::at<be<u32>>(0x1018D9E8u);
    if (*guard == 0) { *guard = 1; *value = 0; }
}

VERIFY(0x02743D28, initializeStaticFlag_02743D28);
