#include "paintsplash.h"

static u32 isAddressRangeValid0269A1F8(u32 address, u32 size)
{
    PAINTSPLASH_FUNC(0x0269A1F8, u32, address, size);
    return gabi::call<u32>(0xC00046D8u, address, size) != 0 ? 1u : 0u;
}

VERIFY(0x0269A1F8, isAddressRangeValid0269A1F8);
