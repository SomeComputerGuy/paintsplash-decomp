#include "paintsplash.h"
#include "g_globals.h"

static void setGlobal100CE580_026DAEA0(u32 value)
{
    PAINTSPLASH_FUNC(0x026DAEA0, void, value);
    g_100CE580 = value;
}

VERIFY(0x026DAEA0, setGlobal100CE580_026DAEA0);
