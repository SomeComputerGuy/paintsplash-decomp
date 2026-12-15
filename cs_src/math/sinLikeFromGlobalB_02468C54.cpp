#include "paintsplash.h"

static f32 sinLikeFromGlobalB(f32 value)
{
    PAINTSPLASH_FUNC(0x02468C54, f32, value);
    u64 magicBits = (0x43300000ull << 32) | gabi::load<u32>(0x1009D368u);
    f64 magic;
    memcpy(&magic, &magicBits, 8);
    f32 diff = (f32)gabi::fsub_ppc(magic, gabi::load<f64>(0x1004C948u));
    f32 factor = gabi::fdivs_ppc(diff, gabi::load<f32>(0x1009D364u));
    f32 scaled = gabi::fmuls_ppc(value, factor);
    Pair32 converted = gabi::call<Pair32>(0x0274DB88, scaled);
    u64 magicBits2 = (0x43300000ull << 32) | (converted.r4 & 0xFFFFFFu);
    f64 magic2;
    memcpy(&magic2, &magicBits2, 8);
    return gabi::fmadds(gabi::fmuls_ppc(gabi::load<f32>(0x1009D7A4u + (((converted.r4 << 12) | (converted.r4 >> 20)) & 0xFF0u) + 0xCu), (f32)gabi::fsub_ppc(magic2, gabi::load<f64>(0x1004C948u))), gabi::load<f32>(0x1004C950u), gabi::load<f32>(0x1009D7A4u + (((converted.r4 << 12) | (converted.r4 >> 20)) & 0xFF0u) + 0x8u));
}

VERIFY(0x02468C54, sinLikeFromGlobalB);
