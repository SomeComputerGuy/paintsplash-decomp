#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat100163ECTo100D57A4_0211F71C()
{
    PAINTSPLASH_FUNC(0x0211F71C, void);
    g_100D57A4 = g_100163EC.get();
}

VERIFY(0x0211F71C, copyGlobalFloat100163ECTo100D57A4_0211F71C);
