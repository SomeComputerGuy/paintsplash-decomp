#include "paintsplash.h"

static void copyTransformedFields_026536BC(u32 destination, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026536BC, void, destination, first, second);
    u32 step = gabi::call<u32>(0x02653648, first);
    u32 context = gabi::call<u32>(0x02660E04, step);
    u32 source = gabi::load<u32>(context + 0x7Cu);
    u32 transformed = gabi::call<u32>(0x0238820C, source, second);
    u32 result = gabi::call<u32>(0x02387F14, source, transformed);
    f32 at0xC = gabi::load<f32>(result + 0xCu), at0x1C = gabi::load<f32>(result + 0x1Cu), at0x2C = gabi::load<f32>(result + 0x2Cu);
    gabi::store<f32>(destination + 0x4u, at0x1C), gabi::store<f32>(destination + 0x0u, at0xC), gabi::store<f32>(destination + 0x8u, at0x2C);
}

VERIFY(0x026536BC, copyTransformedFields_026536BC);
