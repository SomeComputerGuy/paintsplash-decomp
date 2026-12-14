#include "paintsplash.h"

static void initializeStaticFlag_02745CD8()
{
    PAINTSPLASH_FUNC(0x02745CD8, void);
    be<u32>* guard = gabi::at<be<u32>>(0x1018D58Cu);
    be<u32>* value = gabi::at<be<u32>>(0x1018D9F4u);
    if (*guard == 0) { *guard = 1; *value = 0; }
}

VERIFY(0x02745CD8, initializeStaticFlag_02745CD8);
