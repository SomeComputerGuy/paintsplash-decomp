#include "paintsplash.h"

static u32 adjustAddressByGlobal_02643550(u32 address)
{
    PAINTSPLASH_FUNC(0x02643550, u32, address);
    if (address == 0) return address;
    return address + gabi::load<u32>(0x10166A74u);
}

VERIFY(0x02643550, adjustAddressByGlobal_02643550);
