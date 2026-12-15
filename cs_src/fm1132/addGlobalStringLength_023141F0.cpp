#include "paintsplash.h"

static u32 addGlobalStringLength_023141F0(u32 self)
{
    PAINTSPLASH_FUNC(0x023141F0, u32, self);
    u32 result = gabi::call<u32>(0x0225BB58, self), text = gabi::load<u32>(0x100B50A4u);
    u32 length = 0u;
    while (gabi::load<u8>(text + length) != 0u) length++;
    return result + length;
}

VERIFY(0x023141F0, addGlobalStringLength_023141F0);
