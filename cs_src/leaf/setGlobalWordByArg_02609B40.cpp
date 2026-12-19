#include "paintsplash.h"
#include "g_globals.h"

static void setGlobalWordByArg_02609B40(s32 arg)
{
    PAINTSPLASH_FUNC(0x02609B40, void, arg);
    if (arg == 0) {
        g_100B604C = 0xFFFFFF24u;
        return;
    }
    if (arg == 1) {
        g_100B604C = 0xDCu;
    }
}

VERIFY(0x02609B40, setGlobalWordByArg_02609B40);
