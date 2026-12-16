#include "paintsplash.h"

struct Global02320760 {
    u8 _pad0x34[0x34];
    be<f32> mField0x34;
};

PAINTSPLASH_OFFSET(Global02320760, mField0x34, 0x34);
PAINTSPLASH_OPAQUE(Object02320760);

static u32 interpolateAndStoreFloats_02320760(Object02320760* self, be<f32>* firstOut, be<f32>* secondOut, be<f32>* thirdOut)
{
    PAINTSPLASH_FUNC(0x02320760, u32, self, firstOut, secondOut, thirdOut);
    u32 middle = gabi::call<u32>(0x0232073C, self, firstOut, secondOut, thirdOut);
    Global02320760* global = gabi::call<Global02320760*>(0x0220B818);
    f32 firstValue = gabi::call<f32>(0x0226526C, self);
    f32 secondValue = gabi::call<f32>(0x0226526C, self);
    f32 firstCurrent = *firstOut; f32 scale = global->mField0x34;
    f32 difference = gabi::fsubs_ppc(firstCurrent, secondValue);
    f32 interpolated = gabi::fmadds(difference, scale, firstValue);
    *firstOut = interpolated;
    f32 thirdValue = gabi::call<f32>(0x0226527C, self);
    f32 fourthValue = gabi::call<f32>(0x0226527C, self);
    f32 thirdCurrent = *thirdOut;
    f32 thirdDifference = gabi::fsubs_ppc(thirdCurrent, fourthValue); scale = global->mField0x34;
    f32 thirdInterpolated = gabi::fmadds(thirdDifference, scale, thirdValue);
    *thirdOut = thirdInterpolated;
    return middle;
}

VERIFY(0x02320760, interpolateAndStoreFloats_02320760);
