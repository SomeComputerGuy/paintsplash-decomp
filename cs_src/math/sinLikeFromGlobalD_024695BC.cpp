#include "paintsplash.h"
#include "g_globals.h"

static f32 sinLikeFromGlobalD(f32 value)
{
    PAINTSPLASH_FUNC(0x024695BC, f32, value);
    u64 magicBits = (0x43300000ull << 32) | g_1009D368.get();
    f64 magic;
    memcpy(&magic, &magicBits, 8);
    f32 diff = (f32)gabi::fsub_ppc(magic, g_1004C948.get());
    f32 factor = gabi::fdivs_ppc(diff, g_1004C964.get());
    f32 scaled = gabi::fmuls_ppc(value, factor);
    Pair32 converted = gabi::call<Pair32>(0x0274DB88, scaled);
    u64 magicBits2 = (0x43300000ull << 32) | (converted.r4 & 0xFFFFFFu);
    f64 magic2;
    memcpy(&magic2, &magicBits2, 8);
    return gabi::fmadds(gabi::fmuls_ppc(gabi::load<f32>(0x1009D7A4u + (((converted.r4 << 12) | (converted.r4 >> 20)) & 0xFF0u) + 0xCu), (f32)gabi::fsub_ppc(magic2, g_1004C948.get())), g_1004C950.get(), gabi::load<f32>(0x1009D7A4u + (((converted.r4 << 12) | (converted.r4 >> 20)) & 0xFF0u) + 0x8u));
}

VERIFY(0x024695BC, sinLikeFromGlobalD);
