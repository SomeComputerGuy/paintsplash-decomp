#include "paintsplash.h"

static void initializeStaticFlag_02745DA8()
{
    PAINTSPLASH_FUNC(0x02745DA8, void);
    be<u32>* guard = gabi::at<be<u32>>(0x1018D57Cu);
    be<u32>* value = gabi::at<be<u32>>(0x1018DA04u);
    if (*guard == 0) { *guard = 1; *value = 0; }
}

VERIFY(0x02745DA8, initializeStaticFlag_02745DA8);
