#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022C9EAC()
{
    PAINTSPLASH_FUNC(0x022C9EAC, void);
    g_10126480 = g_10031C34.get();
}

VERIFY(0x022C9EAC, copyConstFloatToGlobal_022C9EAC);
