#include "paintsplash.h"
#include "g_globals.h"

static f32 magicConvert026F1718(u32 value)
{
    u64 magicBits = (0x43300000ull << 32) | (u64)(value ^ 0x80000000u);
    f64 magic;
    __builtin_memcpy(&magic, &magicBits, 8);
    return gabi::fsubs_fpr(magic, gabi::load<f64>(0x100ABCE0u));
}

static f32 rate_026F1718(s32 value)
{
    PAINTSPLASH_FUNC(0x026F1718, f32, value);
    f32 special = g_100ABD04.get();
    if (value == 127) return special;
    special = g_100ABD08.get();
    if (value == 126) return special;
    if (value < 50) {
        f32 numerator = magicConvert026F1718(((u32)value << 1) + 1u);
        f32 scaled = gabi::fmuls_ppc(numerator, g_100ABCF8.get());
        return gabi::fdivs_ppc(scaled, g_100ABD0C.get());
    }
    return gabi::fdivs_ppc(gabi::fdivs_ppc(g_100ABD10.get(), magicConvert026F1718(126u - (u32)value)), g_100ABD0C.get());
}

VERIFY(0x026F1718, rate_026F1718);
