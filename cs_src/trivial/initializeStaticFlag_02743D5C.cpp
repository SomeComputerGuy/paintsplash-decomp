#include "paintsplash.h"

static void initializeStaticFlag_02743D5C()
{
    PAINTSPLASH_FUNC(0x02743D5C, void);
    be<u32>* guard = gabi::at<be<u32>>(0x1018D54Cu);
    be<u32>* value = gabi::at<be<u32>>(0x1018D9ECu);
    if (*guard == 0) { *guard = 1; *value = 0; }
}

VERIFY(0x02743D5C, initializeStaticFlag_02743D5C);
