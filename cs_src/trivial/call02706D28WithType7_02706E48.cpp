#include "paintsplash.h"

static u32 call02706D28WithType7_02706E48(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02706E48, u32, first, second);
    return gabi::call<u32>(0x02706D28, 7u, first, second);
}

VERIFY(0x02706E48, call02706D28WithType7_02706E48);
