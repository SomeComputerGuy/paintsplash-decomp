#include "paintsplash.h"

static u32 getSingletonObject_026DA4E0()
{
    PAINTSPLASH_FUNC(0x026DA4E0, u32);
    if (gabi::load<u32>(0x10174560u) == 0u) {
        gabi::store<u32>(0x10174560u, 1u);
        gabi::call<void>(0x026DA45C, 0x10174568u);
    }
    return 0x10174568u;
}

VERIFY(0x026DA4E0, getSingletonObject_026DA4E0);
