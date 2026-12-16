#include "paintsplash.h"

static u32 isGlobalEnabled_023DCFFC()
{
    PAINTSPLASH_FUNC(0x023DCFFC, u32);
    return gabi::load<u8>(gabi::load<u32>(0x100B5ECCu)) != 0 && gabi::load<u8>(0x100B59B6u) != 0;
}

VERIFY(0x023DCFFC, isGlobalEnabled_023DCFFC);
