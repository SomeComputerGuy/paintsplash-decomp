#include "paintsplash.h"

static u32 decomp0214A7D8(void* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0214A7D8, u32, self, arg4, arg5);
    u32 base = gabi::ea(self);
    if (base == 0) {
        base = gabi::call<u32>(0x02413DAC, 0x480u);
        if (base == 0)
            return 0;
    }
    gabi::call<u32>(0x021453CC, base, arg4, arg5);
    gabi::store<u32>(base + 4, 0x1001A240);
    gabi::call<u32>(0x02745FEC, base + 0x2F0, 10u, 40u, 0x0214C2A0);
    for (u32 remaining = 10, p = base + 0x2F0;;) {
        for (u32 k = 0; k < 2; k++) {
            gabi::store<u32>(p + k * 0x10, 0), gabi::store<u32>(p + 4 + k * 0x10, 0);
        }
        gabi::store<u32>(p + 0x20, 0), remaining--, gabi::store<u8>(p + 0x24, 0), gabi::store<u8>(p + 0x25, 0), p += 0x28;
        if (remaining == 0)
            break;
    }
    return base;
}

VERIFY(0x0214A7D8, decomp0214A7D8);
