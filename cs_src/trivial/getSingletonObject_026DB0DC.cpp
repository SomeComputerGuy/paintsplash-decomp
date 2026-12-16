#include "paintsplash.h"

static u32 getSingletonObject_026DB0DC()
{
    PAINTSPLASH_FUNC(0x026DB0DC, u32);
    if (gabi::load<u32>(0x101749A8u) == 0u) {
        gabi::store<u32>(0x101749A8u, 1u);
        gabi::call<void>(0x026DB058, 0x101697D0u);
    }
    return 0x101697D0u;
}

VERIFY(0x026DB0DC, getSingletonObject_026DB0DC);
