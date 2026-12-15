#include "paintsplash.h"

static u32 findEntryField2E8_0272048C(u32 firstArg, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x0272048C, u32, firstArg, secondArg);
    u32 found = gabi::call<u32>(0x0271A0C4, secondArg, firstArg);
    if (found == 0) return 0xFFFFFFFFu;
    return gabi::load<u32>(found + 0x2E8u);
}

VERIFY(0x0272048C, findEntryField2E8_0272048C);
