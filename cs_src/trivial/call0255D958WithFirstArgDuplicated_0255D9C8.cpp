#include "paintsplash.h"

static u32 call0255D958WithFirstArgDuplicated_0255D9C8(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0255D9C8, u32, first, second);
    return gabi::call<u32>(0x0255D958, first, first, second);
}

VERIFY(0x0255D9C8, call0255D958WithFirstArgDuplicated_0255D9C8);
