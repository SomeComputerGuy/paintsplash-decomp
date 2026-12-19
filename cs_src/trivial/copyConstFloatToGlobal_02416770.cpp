#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_02416770()
{
    PAINTSPLASH_FUNC(0x02416770, void);
    g_10130FBC = g_1004405C.get();
}

VERIFY(0x02416770, copyConstFloatToGlobal_02416770);
