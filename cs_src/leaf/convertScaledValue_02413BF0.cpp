#include "paintsplash.h"

static f32 convertScaledValue_02413BF0(u32 argument, f64 scale)
{
    PAINTSPLASH_FUNC(0x02413BF0, f32, argument, scale);
    u32 value = gabi::call<u32>(0x02413B48, argument, 0x7FFFu);
    gabi::FrameLocal<be<u64>> magicSlot(8u);
    gabi::store<u64>(magicSlot.a, ((u64)0x43300000u << 32) | (value ^ 0x80000000u));
    f64 difference = gabi::fsub_ppc(gabi::load<f64>(magicSlot.a), gabi::load<f64>(0x10043BC0u));
    f32 result = gabi::f32_from_fpr(difference);
    result = gabi::fdivs_ppc(result, gabi::load<f32>(0x10043BC8u));
    return gabi::fmuls_fpr((f64)result, scale);
}

VERIFY(0x02413BF0, convertScaledValue_02413BF0);
