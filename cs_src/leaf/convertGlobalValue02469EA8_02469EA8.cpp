#include "paintsplash.h"
#include "g_globals.h"

static Pair32 convertGlobalValue02469EA8_02469EA8(f32 value)
{
    PAINTSPLASH_FUNC(0x02469EA8, Pair32, value);
    u64 bits = (0x43300000ull << 32) | (u64)g_1009D368.get();
    f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted));
    f64 bias = g_1004C948.get();
    f32 difference = gabi::f32_from_fpr(gabi::fsub_ppc(converted, bias));
    f32 scaled = gabi::fdivs_ppc(difference, g_1009D364.get());
    f32 input = gabi::fmuls_ppc(value, scaled);
    Pair32 result = gabi::call<Pair32>(0x0274DB88, input);
    return Pair32{result.r4, result.r4};
}

VERIFY(0x02469EA8, convertGlobalValue02469EA8_02469EA8);
