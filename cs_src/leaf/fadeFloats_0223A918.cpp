#include "paintsplash.h"

static constexpr u32 kFactor0Slot0223A918 = 0x10028AA0u;
static constexpr u32 kFactor1Slot0223A918 = 0x10028AA8u;
static constexpr u32 kFactor2Slot0223A918 = 0x10028AA4u;
static constexpr u32 kRoundCall0223A918 = 0x0274C81Cu;

static void fadeFloats0223A918(f32 in1, f32 in2, f32 in3, f32 in4, f32 in5)
{
    PAINTSPLASH_FUNC(0x0223A918, void, in1, in2, in3, in4, in5);
    f32 factor0 = *gabi::at<be<f32>>(kFactor0Slot0223A918); f32 scaled1 = gabi::call<f32>(kRoundCall0223A918, gabi::fmuls_ppc(in1, factor0)); f32 value26 = gabi::fmuls_ppc(scaled1, in5);
    f32 scaled2 = gabi::call<f32>(kRoundCall0223A918, gabi::fmuls_ppc(in3, factor0)); f32 value8 = gabi::fmuls_ppc(in4, in4); f32 value10 = gabi::fmuls_ppc(in4, value8); f32 factor1 = *gabi::at<be<f32>>(kFactor1Slot0223A918); f32 value12 = gabi::fsubs_ppc(value10, gabi::fadds_ppc(value8, value8)); f32 factor2 = *gabi::at<be<f32>>(kFactor2Slot0223A918); f32 value13 = gabi::fmadds(factor2, value10, gabi::fmuls_ppc(factor1, value8)); f32 value0 = gabi::fmuls_ppc(gabi::fadds_ppc(value12, in4), value26); f32 value8b = gabi::fmadds(value13, in2, value0); (void)gabi::fmadds(gabi::fsubs_ppc(value10, value8), gabi::fmuls_ppc(scaled2, in5), value8b);
}

VERIFY(0x0223A918, fadeFloats0223A918);
