#include "paintsplash.h"

static void initializeStaticFlag_02745D74()
{
    PAINTSPLASH_FUNC(0x02745D74, void);
    be<u32>* guard = gabi::at<be<u32>>(0x1018D580u);
    be<u32>* value = gabi::at<be<u32>>(0x1018DA00u);
    if (*guard == 0) { *guard = 1; *value = 0; }
}

VERIFY(0x02745D74, initializeStaticFlag_02745D74);
