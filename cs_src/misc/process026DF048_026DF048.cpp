#include "paintsplash.h"

static void process026DF048_026DF048(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x026DF048, void, first, second, third);
    u32 base = gabi::call<u32>(0x026D2DC4);
    u32 obj = gabi::call<u32>(0x026D3178, base, 0x20u);
    gabi::store<u32>(obj + 0x1Cu, second);
    gabi::store<u32>(obj + 0x10u, first);
    gabi::store<u32>(obj + 0x18u, third);
    gabi::store<u32>(obj + 4u, 0x4Du);
    gabi::call<void>(0x026D2EC4, base, obj);
    u32 result = gabi::call<u32>(0x026D2F00, base, 1u);
    gabi::call<void>(0x026D30EC, base, result);
}

VERIFY(0x026DF048, process026DF048_026DF048);
