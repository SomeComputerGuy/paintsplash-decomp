#include "paintsplash.h"
#include "g_globals.h"

static void copyFloat100212C4To100D6B3C_021BB170()
{
    PAINTSPLASH_FUNC(0x021BB170, void);
    g_100D6B3C = g_100212C4.get();
}

VERIFY(0x021BB170, copyFloat100212C4To100D6B3C_021BB170);
