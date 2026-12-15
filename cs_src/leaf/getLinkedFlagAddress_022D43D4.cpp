#include "paintsplash.h"

static u32 getLinkedFlagAddress_022D43D4(u8* self)
{
    PAINTSPLASH_FUNC(0x022D43D4, u32, self);
    u32 firstAddress = gabi::ea(self) + 0x110u;
    u8 firstFlag = gabi::load<u8>(firstAddress);
    if (firstFlag != 0 && firstAddress != 0) return firstAddress; u32 secondAddress = gabi::ea(self) + 0x850u;
    if (gabi::load<u8>(secondAddress) == 0 || secondAddress == 0) return 0;
    return secondAddress;
}

VERIFY(0x022D43D4, getLinkedFlagAddress_022D43D4);
