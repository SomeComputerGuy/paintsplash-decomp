#include "paintsplash.h"

static u32 call0233A55CWith11And10039248_02343404(void)
{
    PAINTSPLASH_FUNC(0x02343404, u32);
    return gabi::call<u32>(0x0233A55C, 11u, 0x10039248u);
}

VERIFY(0x02343404, call0233A55CWith11And10039248_02343404);
