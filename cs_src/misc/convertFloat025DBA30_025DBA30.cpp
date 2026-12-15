#include "paintsplash.h"

static u32 convertFloat025DBA30_025DBA30(u32 arg3)
{
    PAINTSPLASH_FUNC(0x025DBA30, u32, arg3);
    u64 magicBits = 0x4330000000000000ull | (u64)arg3;
    f64 magic;
    __builtin_memcpy(&magic, &magicBits, 8);
    f64 base = gabi::fsub_ppc(magic, gabi::load<f64>(0x10088CC8u));
    f32 scaled = gabi::fmuls_fpr((f64)(f32)base, (f64)gabi::load<f32>(0x10088CD0u)), factor = gabi::load<f32>(0x10088CD4u);
    f32 product;
    if (scaled > gabi::load<f32>(0x10088CD8u)) {
        product = gabi::fmuls_fpr(gabi::call<f64>(0x0274CBB0, (f64)gabi::fdivs_fpr((f64)gabi::fadds_fpr((f64)scaled, (f64)gabi::load<f32>(0x10088CE0u)), (f64)gabi::load<f32>(0x10088CE4u)), gabi::load<f32>(0x10088CE8u)), (f64)factor);
    } else {
        product = gabi::fmuls_fpr((f64)gabi::fdivs_fpr((f64)scaled, (f64)gabi::load<f32>(0x10088CDCu)), (f64)factor);
    }
    s32 resultInt = gabi::ftoi((f64)product);
    return (u32)resultInt & 0xFFu;
}

VERIFY(0x025DBA30, convertFloat025DBA30_025DBA30);
