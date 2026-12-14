#include "paintsplash.h"

static u32 getSingletonValue_0225E4B0()
{
    PAINTSPLASH_FUNC(0x0225E4B0, u32);
    return gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0));
}

VERIFY(0x0225E4B0, getSingletonValue_0225E4B0);
