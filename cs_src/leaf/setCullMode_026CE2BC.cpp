#include "paintsplash.h"

static void setCullMode_026CE2BC(u32 unused, u32 mode)
{
    PAINTSPLASH_FUNC(0x026CE2BC, void, unused, mode);
    if (mode == 0) {
        gabi::call<void>(0xC0005008u, 0u, 0u, 0u);
        return;
    }
    if (mode == 1) {
        gabi::call<void>(0xC0005008u, 0u, 0u, 1u);
        return;
    }
    if (mode == 2)
        gabi::call<void>(0xC0005008u, 0u, 1u, 0u);
}

VERIFY(0x026CE2BC, setCullMode_026CE2BC);
