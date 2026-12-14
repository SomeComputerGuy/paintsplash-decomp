#include "paintsplash.h"

static void initializeStaticFlag_02743CF4()
{
    PAINTSPLASH_FUNC(0x02743CF4, void);
    be<u32>* guard = gabi::at<be<u32>>(0x1018D554u);
    be<u32>* value = gabi::at<be<u32>>(0x1018D9E4u);
    if (*guard == 0) { *guard = 1; *value = 0; }
}

VERIFY(0x02743CF4, initializeStaticFlag_02743CF4);
