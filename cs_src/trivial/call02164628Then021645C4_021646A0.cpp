#include "paintsplash.h"

static u32 call02164628Then021645C4_021646A0(u32 self)
{
    PAINTSPLASH_FUNC(0x021646A0, u32, self);
    u32 middle = gabi::call<u32>(0x02164628, self);
    return gabi::call<u32>(0x021645C4, self, middle);
}

VERIFY(0x021646A0, call02164628Then021645C4_021646A0);
