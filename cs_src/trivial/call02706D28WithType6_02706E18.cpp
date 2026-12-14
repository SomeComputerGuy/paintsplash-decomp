#include "paintsplash.h"

static u32 call02706D28WithType6_02706E18(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02706E18, u32, first, second);
    return gabi::call<u32>(0x02706D28, 6u, first, second);
}

VERIFY(0x02706E18, call02706D28WithType6_02706E18);
