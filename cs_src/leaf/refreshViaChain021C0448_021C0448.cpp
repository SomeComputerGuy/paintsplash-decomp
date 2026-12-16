#include "paintsplash.h"

static u32 refreshViaChain021C0448(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021C0448, u32, self, argument);
    u32 first = gabi::call<u32>(0x02414A40u, gabi::at<u8>(self + 0x2BB8u));
    u32 second = gabi::call<u32>(0x02134BE0u, first);
    u32 third = gabi::call<u32>(0x02166864u, second);
    if (gabi::load<u8>(third + 1u) != 0u)
        gabi::call<void>(0x02162E18u, third, argument, 0u);
    double value = (double)gabi::f32_from_bits(gabi::load<u32>(0x10021370u));
    return gabi::call<u32>(0x021BC970u, self, value);
}

VERIFY(0x021C0448, refreshViaChain021C0448);
