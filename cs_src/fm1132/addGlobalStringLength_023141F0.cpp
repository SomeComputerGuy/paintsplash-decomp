#include "paintsplash.h"
#include "g_globals.h"

static u32 addGlobalStringLength_023141F0(u32 self)
{
    PAINTSPLASH_FUNC(0x023141F0, u32, self);
    u32 result = gabi::call<u32>(0x0225BB58, self), text = g_100B50A4.get();
    u32 length = 0u;
    while (gabi::load<u8>(text + length) != 0u) length++;
    return result + length;
}

VERIFY(0x023141F0, addGlobalStringLength_023141F0);
