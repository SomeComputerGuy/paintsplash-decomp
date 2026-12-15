#include "paintsplash.h"

static u32 cancel026EF020(u32 self)
{
    PAINTSPLASH_FUNC(0x026EF020, u32, self);
    u32 scheduler = gabi::call<u32>(0x026DDFBC, self);
    return gabi::call<u32>(0x026E8E24, scheduler, self);
}

VERIFY(0x026EF020, cancel026EF020);
