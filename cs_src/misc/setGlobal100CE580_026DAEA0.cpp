#include "paintsplash.h"

static void setGlobal100CE580_026DAEA0(u32 value)
{
    PAINTSPLASH_FUNC(0x026DAEA0, void, value);
    gabi::store<u32>(0x100CE580u, value);
}

VERIFY(0x026DAEA0, setGlobal100CE580_026DAEA0);
