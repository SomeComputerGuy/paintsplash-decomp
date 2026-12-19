#include "paintsplash.h"
#include "g_globals.h"

static void scale0263243C(u32 arg3, u32 arg4, u32 arg5, f32 value)
{
    PAINTSPLASH_FUNC(0x0263243C, void, arg3, arg4, arg5, value);
    u32 object = gabi::call<u32>(0x02630598, arg3, arg4, arg5);
    if (object == 0) {
        return;
    }
    u32 table = gabi::load<u32>(object + 0x78u);
    u32 base = gabi::load<u32>(table); f32 scaled = gabi::fmuls_ppc(value, g_100B6084.get());
    gabi::store<f32>(base + ((arg5 << 8) & 0xFFFFFF00u) + 0x68u, scaled);
}

VERIFY(0x0263243C, scale0263243C);
