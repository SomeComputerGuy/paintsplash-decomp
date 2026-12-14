#include "paintsplash.h"

static u32 getGlobal10165C7C_0259FFF4()
{
    PAINTSPLASH_FUNC(0x0259FFF4, u32);
    return gabi::load<u32>(0x10165C7Cu);
}

VERIFY(0x0259FFF4, getGlobal10165C7C_0259FFF4);
