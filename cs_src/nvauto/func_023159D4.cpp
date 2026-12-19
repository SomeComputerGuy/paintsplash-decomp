#include "paintsplash.h"
#include "Class_10036FB4.h"

static u8 func_023159D4(Class_10036FB4* arg0)
{
    PAINTSPLASH_FUNC(0x023159D4, u8, arg0);
    return arg0->mFlag0x9B8.get();
}

VERIFY(0x023159D4, func_023159D4);
