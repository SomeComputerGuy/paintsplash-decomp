#include "paintsplash.h"

static Pair32 convertGlobalValue02469F04_02469F04(f32 value)
{
    PAINTSPLASH_FUNC(0x02469F04, Pair32, value);
    u64 bits = (0x43300000ull << 32) | (u64)gabi::load<u32>(0x1009D368u);
    f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted));
    f64 bias = gabi::load<f64>(0x1004C948u);
    f32 difference = gabi::f32_from_fpr(gabi::fsub_ppc(converted, bias));
    f32 scaled = gabi::fdivs_ppc(difference, gabi::load<f32>(0x1004C964u));
    f32 input = gabi::fmuls_ppc(value, scaled);
    Pair32 result = gabi::call<Pair32>(0x0274DB88, input);
    return Pair32{result.r4, result.r4};
}

VERIFY(0x02469F04, convertGlobalValue02469F04_02469F04);
