#include "paintsplash.h"
#include "g_globals.h"

static u32 adjustAddressByGlobal_02643550(u32 address)
{
    PAINTSPLASH_FUNC(0x02643550, u32, address);
    if (address == 0) return address;
    return address + g_10166A74.get();
}

VERIFY(0x02643550, adjustAddressByGlobal_02643550);
