#include "paintsplash.h"

static u32 call02706D28WithType10_02706E68(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02706E68, u32, first, second);
    return gabi::call<u32>(0x02706D28, 10u, first, second);
}

VERIFY(0x02706E68, call02706D28WithType10_02706E68);
