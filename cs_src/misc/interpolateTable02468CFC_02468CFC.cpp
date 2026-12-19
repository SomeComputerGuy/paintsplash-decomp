#include "paintsplash.h"
#include "g_globals.h"

static f32 interpolateTable02468CFC(f32 value)
{
    PAINTSPLASH_FUNC(0x02468CFC, f32, value);
    u64 bits = (0x43300000ull << 32) | (u64)g_1009D368.get();
    f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted));
    f32 difference = gabi::f32_from_fpr(gabi::fsub_ppc(converted, g_1004C948.get()));
    f32 scaled = gabi::fdivs_ppc(difference, g_1009D364.get());
    f32 input = gabi::fmuls_ppc(value, scaled);
    Pair32 result = gabi::call<Pair32>(0x0274DB88, input);
    u64 secondBits = (0x43300000ull << 32) | (u64)(result.r4 & 0x00FFFFFFu);
    f64 secondConverted;
    __builtin_memcpy(&secondConverted, &secondBits, sizeof(secondConverted));
    f32 amount = gabi::f32_from_fpr(gabi::fsub_ppc(secondConverted, g_1004C948.get())); u32 tableBase = 0x1009D7A4u + (((result.r4 >> 24) & 0xFFu) << 4);
    f32 first = gabi::load<f32>(tableBase); f32 second = gabi::load<f32>(tableBase + 4u); f32 third = gabi::load<f32>(tableBase + 8u); f32 fourth = gabi::load<f32>(tableBase + 0xCu); f32 mixed = gabi::fmuls_ppc(amount, g_1004C950.get());
    f32 numerator = gabi::fmadds(second, mixed, first); f32 denominator = gabi::fmadds(fourth, mixed, third);
    return gabi::fdivs_ppc(numerator, denominator);
}

VERIFY(0x02468CFC, interpolateTable02468CFC);
