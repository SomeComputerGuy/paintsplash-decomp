#include "paintsplash.h"

static void subtractVectorPairs_02113414(u32 dest, u32 src)
{
    PAINTSPLASH_FUNC(0x02113414, void, dest, src);
    f32 d0x, d0y, d1x, d1y, d2x, d2y, d3x, d3y, d4x, d4y, d5x, d5y, s0x, s0y, s1x, s1y, s2x, s2y, s3x, s3y, s4x, s4y, s5x, s5y, r0x, r0y, r1x, r1y, r2x, r2y, r3x, r3y, r4x, r4y, r5x, r5y;
    (d0x = gabi::load<f32>(dest + 0u), d0y = gabi::load<f32>(dest + 4u), s0x = gabi::load<f32>(src + 0u), s0y = gabi::load<f32>(src + 4u), d1x = gabi::load<f32>(dest + 8u), d1y = gabi::load<f32>(dest + 12u), r0x = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d0x), gabi::fpr_from_f32(s0x))), r0y = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d0y), gabi::fpr_from_f32(s0y))));
    (gabi::store<f32>(dest + 0u, r0x), gabi::store<f32>(dest + 4u, r0y), s1x = gabi::load<f32>(src + 8u), s1y = gabi::load<f32>(src + 12u), d2x = gabi::load<f32>(dest + 16u), d2y = gabi::load<f32>(dest + 20u), r1x = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d1x), gabi::fpr_from_f32(s1x))), r1y = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d1y), gabi::fpr_from_f32(s1y))));
    (gabi::store<f32>(dest + 8u, r1x), gabi::store<f32>(dest + 12u, r1y), s2x = gabi::load<f32>(src + 16u), s2y = gabi::load<f32>(src + 20u), d3x = gabi::load<f32>(dest + 24u), d3y = gabi::load<f32>(dest + 28u), r2x = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d2x), gabi::fpr_from_f32(s2x))), r2y = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d2y), gabi::fpr_from_f32(s2y))));
    (gabi::store<f32>(dest + 16u, r2x), gabi::store<f32>(dest + 20u, r2y), s3x = gabi::load<f32>(src + 24u), s3y = gabi::load<f32>(src + 28u), d4x = gabi::load<f32>(dest + 32u), d4y = gabi::load<f32>(dest + 36u), r3x = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d3x), gabi::fpr_from_f32(s3x))), r3y = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d3y), gabi::fpr_from_f32(s3y))));
    (gabi::store<f32>(dest + 24u, r3x), gabi::store<f32>(dest + 28u, r3y), s4x = gabi::load<f32>(src + 32u), s4y = gabi::load<f32>(src + 36u), d5x = gabi::load<f32>(dest + 40u), d5y = gabi::load<f32>(dest + 44u), r4x = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d4x), gabi::fpr_from_f32(s4x))), r4y = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d4y), gabi::fpr_from_f32(s4y))));
    (gabi::store<f32>(dest + 32u, r4x), gabi::store<f32>(dest + 36u, r4y), s5x = gabi::load<f32>(src + 40u), s5y = gabi::load<f32>(src + 44u), r5x = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d5x), gabi::fpr_from_f32(s5x))), r5y = gabi::f32_from_fpr(gabi::fsub_ppc(gabi::fpr_from_f32(d5y), gabi::fpr_from_f32(s5y))));
    (gabi::store<f32>(dest + 40u, r5x), gabi::store<f32>(dest + 44u, r5y));
}

VERIFY(0x02113414, subtractVectorPairs_02113414);
