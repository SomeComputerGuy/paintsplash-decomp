#include "paintsplash.h"

static f32 scaleConvertedValue_02469AB4(u32 value)
{
    u64 valueBits = 0x4330000000000000ull | (u64)value;
    f64 valueConverted;
    __builtin_memcpy(&valueConverted, &valueBits, sizeof(valueConverted));
    u64 globalBits = 0x4330000000000000ull | (u64)gabi::load<u32>(0x1009D368u);
    f64 globalConverted;
    __builtin_memcpy(&globalConverted, &globalBits, sizeof(globalConverted));
    f64 magic = gabi::load<f64>(0x1004C948u);
    f32 ratio = gabi::fdivs_ppc(gabi::load<f32>(0x1004C964u), gabi::f32_from_fpr(gabi::fsub_ppc(globalConverted, magic)));
    return gabi::fmuls_ppc(gabi::f32_from_fpr(gabi::fsub_ppc(valueConverted, magic)), ratio);
}

static f32 scaledSqrtQuotient_02469AB4(f32 value)
{
    PAINTSPLASH_FUNC(0x02469AB4, f32, value);
    f32 root = gabi::call<f32>(0x0274C924, gabi::fnmsubs(value, value, gabi::load<f32>(0x1004C958u)));
    if (value < gabi::load<f32>(0x1004C954u)) {
        if (!(value < gabi::load<f32>(0x1004C960u))) {
            u32 tableValue = gabi::call<u32>(0x02697808, -gabi::fdivs_ppc(value, root));
            return scaleConvertedValue_02469AB4(tableValue + 0x40000000u);
        }
        u32 tableValue = gabi::call<u32>(0x02697808, -gabi::fdivs_ppc(root, value));
        return scaleConvertedValue_02469AB4((0u - tableValue) + 0x80000000u);
    }
    if (!(value > gabi::load<f32>(0x1004C95Cu))) {
        u32 tableValue = gabi::call<u32>(0x02697808, gabi::fdivs_ppc(value, root));
        return scaleConvertedValue_02469AB4((0u - tableValue) + 0x40000000u);
    }
    u32 tableValue = gabi::call<u32>(0x02697808, gabi::fdivs_ppc(root, value));
    return scaleConvertedValue_02469AB4(tableValue);
}

VERIFY(0x02469AB4, scaledSqrtQuotient_02469AB4);
