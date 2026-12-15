#include "paintsplash.h"

static f64 f64FromBits0229606C(u64 bits)
{
    f64 value;
    __builtin_memcpy(&value, &bits, 8);
    return value;
}

static f32 evaluateCurve_0229606C(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0229606C, f32, first, second);
    u32 lowWord;
    f32 adjusted;
    f32 scaled;
    f32 ratio;
    u32 mode;
    u32 low24;
    f32 adjusted2;
    u32 tableBase;
    f32 coeff0;
    f32 coeff1;
    f32 coeff2;
    f32 coeff3;
    f32 term;
    f32 numerator;
    f32 denominator;
    (lowWord = *gabi::at<be<u32>>(0x1009D368u), adjusted = gabi::fsubs_fpr(f64FromBits0229606C(((u64)0x43300000u << 32) | lowWord), *gabi::at<be<f64>>(0x1002B780u)), scaled = gabi::fmuls_fpr(second, *gabi::at<be<f32>>(0x1002B690u)), ratio = gabi::fdivs_ppc(adjusted, *gabi::at<be<f32>>(0x1002B788u)));
    (gabi::call<f32>(0x0274DB88, gabi::fmuls_ppc(scaled, ratio)));
    (mode = gabi::cpu->r[4], low24 = mode & 0xFFFFFFu, adjusted2 = gabi::fsubs_fpr(f64FromBits0229606C(((u64)0x43300000u << 32) | low24), *gabi::at<be<f64>>(0x1002B780u)), tableBase = 0x1009D7A4u + (((mode >> 24) & 0xFFu) << 4), coeff0 = *gabi::at<be<f32>>(tableBase), coeff1 = *gabi::at<be<f32>>(tableBase + 4), coeff2 = *gabi::at<be<f32>>(tableBase + 8), coeff3 = *gabi::at<be<f32>>(tableBase + 0xC), term = gabi::fmuls_fpr(adjusted2, *gabi::at<be<f32>>(0x1002B7ACu)), numerator = gabi::fmadds(coeff1, term, coeff0), denominator = gabi::fmadds(coeff3, term, coeff2));
    return gabi::fmuls_ppc(gabi::fdivs_ppc(numerator, denominator), first);
}

VERIFY(0x0229606C, evaluateCurve_0229606C);
