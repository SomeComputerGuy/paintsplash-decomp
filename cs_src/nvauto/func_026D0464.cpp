#include "paintsplash.h"

static u32 func_026D0464(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026D0464, u32, arg0);
    return (u32)arg0 >> 0x18;
}

VERIFY(0x026D0464, func_026D0464);
