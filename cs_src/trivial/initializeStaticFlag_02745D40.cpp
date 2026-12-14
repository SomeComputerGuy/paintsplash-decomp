#include "paintsplash.h"

static void initializeStaticFlag_02745D40()
{
    PAINTSPLASH_FUNC(0x02745D40, void);
    be<u32>* guard = gabi::at<be<u32>>(0x1018D584u);
    be<u32>* value = gabi::at<be<u32>>(0x1018D9FCu);
    if (*guard == 0) { *guard = 1; *value = 0; }
}

VERIFY(0x02745D40, initializeStaticFlag_02745D40);
