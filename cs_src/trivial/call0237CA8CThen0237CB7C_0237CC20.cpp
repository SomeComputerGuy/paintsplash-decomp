#include "paintsplash.h"

static u32 call0237CA8CThen0237CB7C_0237CC20(u32 self)
{
    PAINTSPLASH_FUNC(0x0237CC20, u32, self);
    u32 middle = gabi::call<u32>(0x0237CA8C, self);
    return gabi::call<u32>(0x0237CB7C, self, middle);
}

VERIFY(0x0237CC20, call0237CA8CThen0237CB7C_0237CC20);
