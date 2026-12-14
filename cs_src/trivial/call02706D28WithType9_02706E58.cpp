#include "paintsplash.h"

static u32 call02706D28WithType9_02706E58(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02706E58, u32, first, second);
    return gabi::call<u32>(0x02706D28, 9u, first, second);
}

VERIFY(0x02706E58, call02706D28WithType9_02706E58);
