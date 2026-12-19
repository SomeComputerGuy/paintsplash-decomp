#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_0226E07C()
{
    PAINTSPLASH_FUNC(0x0226E07C, void);
    g_10125FAC = g_1002AA60.get();
}

VERIFY(0x0226E07C, copyConstFloatToGlobal_0226E07C);
