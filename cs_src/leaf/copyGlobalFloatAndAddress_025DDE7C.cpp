#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyGlobalFloatAndAddress_025DDE7C()
{
    PAINTSPLASH_FUNC(0x025DDE7C, void);
    gabi::store<f32>(0x10166418u, g_1008905C.get());
    gabi::store<u32>(0x10166460u, 0x10088AC4u);
}

VERIFY(0x025DDE7C, copyGlobalFloatAndAddress_025DDE7C);
