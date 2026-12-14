#include "paintsplash.h"

static u32 getGlobalData022F1E30()
{
    PAINTSPLASH_FUNC(0x022F1E30, u32);
    return 0x10034618u;
}
VERIFY(0x022F1E30, getGlobalData022F1E30);
