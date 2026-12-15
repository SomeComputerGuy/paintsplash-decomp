#include "paintsplash.h"

static u32 forwardTo02263C50_02523F84(void* self)
{
    PAINTSPLASH_FUNC(0x02523F84, u32, self);
    u32 middle = gabi::call<u32>(0x0226DBCC, self);
    return gabi::call<u32>(0x02263C50, middle, 2u);
}

VERIFY(0x02523F84, forwardTo02263C50_02523F84);
