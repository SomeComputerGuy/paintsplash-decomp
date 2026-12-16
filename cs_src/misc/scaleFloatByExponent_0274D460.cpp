#include "paintsplash.h"

static f32 scaleFloatByExponent_0274D460(f32 value)
{
    PAINTSPLASH_FUNC(0x0274D460, f32, value);
    u32 entrySp = gabi::cpu->r[1];
    gabi::cpu->r[11] = entrySp;
    gabi::call<void>(0x0274E768);
    f32 squared = gabi::fmuls_ppc(value, value), first = gabi::load<f32>(gabi::cpu->r[2] + 0xFFFF8B24u);
    if (squared < first) {
        f32 below = gabi::load<f32>(gabi::cpu->r[2] + 0xFFFF8B28u);
        return (gabi::cpu->r[(11u & ~1u) | (11u & 1u)] = entrySp, gabi::tail_ptr<f32>(0x0274E808, below - value));
    }
    f32 second = gabi::load<f32>(gabi::cpu->r[2] + 0xFFFF8B2Cu), limit = gabi::load<f32>(gabi::cpu->r[2] + 0xFFFF8B30u);
    if (!(squared > second)) {
        f32 scaled = gabi::fdivs_ppc(second, squared);
        f32 adjusted = scaled - second;
        adjusted = gabi::call<f32>(0x0274C924, adjusted);
        adjusted = gabi::call<f32>(0x0274D344, adjusted);
        if (value < limit) {
            f32 above = gabi::load<f32>(gabi::cpu->r[2] + 0xFFFF8B34u);
            adjusted = above - adjusted;
        }
        return (gabi::cpu->r[(11u & ~1u) | (11u & 1u)] = entrySp, gabi::tail_ptr<f32>(0x0274E808, adjusted));
    }
    gabi::call<void>(0xC0004818u, 33u);
    return (gabi::cpu->r[(11u & ~1u) | (11u & 1u)] = entrySp, gabi::tail_ptr<f32>(0x0274E808, limit));
}

VERIFY(0x0274D460, scaleFloatByExponent_0274D460);
