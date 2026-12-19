#include "paintsplash.h"
#include "g_globals.h"

static u32 maskedGlobalWord_025DDDF4()
{
    PAINTSPLASH_FUNC(0x025DDDF4, u32);
    return g_100B5F98.get() & ~g_100B5F9C.get();
}

VERIFY(0x025DDDF4, maskedGlobalWord_025DDDF4);
