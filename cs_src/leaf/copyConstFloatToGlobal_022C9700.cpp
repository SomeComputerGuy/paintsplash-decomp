#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022C9700()
{
    PAINTSPLASH_FUNC(0x022C9700, void);
    g_1012647C = g_10031BD4.get();
}

VERIFY(0x022C9700, copyConstFloatToGlobal_022C9700);
