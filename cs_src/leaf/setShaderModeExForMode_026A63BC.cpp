#include "paintsplash.h"

static u32 setShaderModeExForMode_026A63BC(u32 mode)
{
    PAINTSPLASH_FUNC(0x026A63BC, u32, mode);
    if (mode == 2u)
        return gabi::call<u32>(0xC00050F8u, mode, 0x2Cu, 0x20u, 0x40u, 0x30u, 0x4Cu, 0xB0u);
    return gabi::call<u32>(0xC00050F8u, mode, 0x30u, 0x40u, 0u, 0u, 0xC8u, 0xC0u);
}

VERIFY(0x026A63BC, setShaderModeExForMode_026A63BC);
