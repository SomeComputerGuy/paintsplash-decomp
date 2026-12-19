#include "paintsplash.h"
#include "g_globals.h"

static Pair32 get022F79BC(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x022F79BC, Pair32, first, second);
    u32 obj = gabi::call<u32>(0x022F78A4u, first, second);
    if ((s32)obj != 0 && gabi::load<u8>(obj + 0xCu) != 0u) {
        u32 func = gabi::load<u32>(gabi::load<u32>(obj + 0x18u) + 0xC4u);
        return gabi::call_ptr<Pair32>(func, obj);
    }
    if ((s32)g_100D2288.get() != 0) {
        return Pair32{gabi::f32_bits(g_100D2610.get()), gabi::f32_bits(g_100D2614.get())};
    }
    f32 value = g_10035028.get();
    gabi::store<u32>(0x100D2288u, 1u); gabi::store<f32>(0x100D2610u, value); gabi::store<f32>(0x100D2614u, value);
    return Pair32{gabi::f32_bits(value), gabi::f32_bits(value)};
}

VERIFY(0x022F79BC, get022F79BC);
