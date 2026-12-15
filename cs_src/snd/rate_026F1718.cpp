#include "paintsplash.h"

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
    f32 special = gabi::load<f32>(0x100ABD04u);
    if (value == 127) return special;
    special = gabi::load<f32>(0x100ABD08u);
    if (value == 126) return special;
    if (value < 50) {
        f32 numerator = magicConvert026F1718(((u32)value << 1) + 1u);
        f32 scaled = gabi::fmuls_ppc(numerator, gabi::load<f32>(0x100ABCF8u));
        return gabi::fdivs_ppc(scaled, gabi::load<f32>(0x100ABD0Cu));
    }
    return gabi::fdivs_ppc(gabi::fdivs_ppc(gabi::load<f32>(0x100ABD10u), magicConvert026F1718(126u - (u32)value)), gabi::load<f32>(0x100ABD0Cu));
}

VERIFY(0x026F1718, rate_026F1718);
