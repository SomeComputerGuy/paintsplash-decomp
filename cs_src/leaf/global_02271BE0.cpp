#include "paintsplash.h"
#include "g_globals.h"

static u32 getGlobal_02271BE0()
{
    PAINTSPLASH_FUNC(0x02271BE0, u32);
    return g_100B495C.get();
}

VERIFY(0x02271BE0, getGlobal_02271BE0);
