#include "paintsplash.h"
#include "g_globals.h"

static void clearGlobal1012E6F8_023EC230()
{
    PAINTSPLASH_FUNC(0x023EC230, void);
    gabi::call<void>(0x0241406Cu, g_1012E6F8.get());
    g_1012E6F8 = 0u;
}

VERIFY(0x023EC230, clearGlobal1012E6F8_023EC230);
