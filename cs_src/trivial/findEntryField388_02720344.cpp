#include "paintsplash.h"

static u32 findEntryField388_02720344(u32 firstArg, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x02720344, u32, firstArg, secondArg);
    u32 found = gabi::call<u32>(0x0271A0C4, secondArg, firstArg);
    if (found == 0) return 0xFFFFFFFFu;
    return gabi::load<u32>(found + 0x388u);
}

VERIFY(0x02720344, findEntryField388_02720344);
