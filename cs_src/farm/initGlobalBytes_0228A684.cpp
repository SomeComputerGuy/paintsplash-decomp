#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void initGlobalBytes_0228A684()
{
    PAINTSPLASH_FUNC(0x0228A684, void);
    gabi::store<u8>(0x1012611Cu, 0);
    gabi::store<u8>(0x1012611Du, 0);
    gabi::store<u8>(0x1012611Eu, 1);
}

VERIFY(0x0228A684, initGlobalBytes_0228A684);
