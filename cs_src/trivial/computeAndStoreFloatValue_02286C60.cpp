#include "paintsplash.h"

struct Object02286C60 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
};

PAINTSPLASH_OFFSET(Object02286C60, mField0x50, 0x50);

static void computeAndStoreFloatValue_02286C60(Object02286C60* object, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x02286C60, void, object, firstValue, secondValue);
    f32 squared = gabi::fmuls_ppc(secondValue, secondValue);
    f32 accumulated = gabi::fmadds(firstValue, firstValue, squared);
    accumulated = gabi::call<f32>(0x0274C924, accumulated);
    f32 result = gabi::fmadds(accumulated, gabi::load<f32>(0x1002AE40u), gabi::load<f32>(0x1002AE44u));
    object->mField0x50 = result;
}

VERIFY(0x02286C60, computeAndStoreFloatValue_02286C60);
