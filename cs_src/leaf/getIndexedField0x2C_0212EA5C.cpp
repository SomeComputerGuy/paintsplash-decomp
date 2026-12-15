#include "paintsplash.h"

static u32 getIndexedField0x2C_0212EA5C(u32 selfAddress, u32 index)
{
    PAINTSPLASH_FUNC(0x0212EA5C, u32, selfAddress, index);
    return gabi::load<u32>(selfAddress + (index << 2) + 0x2Cu);
}

VERIFY(0x0212EA5C, getIndexedField0x2C_0212EA5C);
