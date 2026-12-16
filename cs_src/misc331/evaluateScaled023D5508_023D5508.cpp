#include "paintsplash.h"

static f32 evaluateScaled023D5508(f32 value)
{
    PAINTSPLASH_FUNC(0x023D5508, f32, value);
    u64 bits = (0x43300000ull << 32) | (u64)gabi::load<u32>(0x1009D368u);
    f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted));
    f32 difference = gabi::f32_from_fpr(gabi::fsub_ppc(converted, gabi::load<f64>(0x10040F00u)));
    f32 scaled = gabi::fdivs_ppc(difference, gabi::load<f32>(0x1009D364u));
    f32 input = gabi::fmuls_ppc(value, scaled);
    Pair32 result = gabi::call<Pair32>(0x0274DB88, input);
    u64 lowBits = (0x43300000ull << 32) | (u64)(result.r4 & 0xFFFFFFu);
    f64 lowConverted;
    __builtin_memcpy(&lowConverted, &lowBits, sizeof(lowConverted));
    f32 fraction = gabi::f32_from_fpr(gabi::fsub_ppc(lowConverted, gabi::load<f64>(0x10040F00u))); u32 index = ((result.r4 << 12) | (result.r4 >> 20)) & 0xFF0u;
    f32 product = gabi::fmuls_ppc(gabi::load<f32>(0x1009D7A4u + index + 4u), fraction);
    return gabi::fmadds(product, gabi::load<f32>(0x100410C0u), gabi::load<f32>(0x1009D7A4u + index));
}

VERIFY(0x023D5508, evaluateScaled023D5508);
