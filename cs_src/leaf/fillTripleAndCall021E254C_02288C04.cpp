#include "paintsplash.h"

struct Source02288C04 {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

struct FloatTriple02288C04 {
    be<f32> mValues[3];
};

PAINTSPLASH_OFFSET(Source02288C04, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Source02288C04, mField0x10, 0x10);

static u32 fillTripleAndCall021E254C_02288C04(Source02288C04* source, FloatTriple02288C04* second, FloatTriple02288C04* out)
{
    PAINTSPLASH_FUNC(0x02288C04, u32, source, second, out);
    f32 value = gabi::load<f32>(0x1002AE38u);
    for (u32 i = 0; i < 3; i++) out->mValues[i] = value;
    return gabi::call<u32>(0x021E254C, source, gabi::at<FloatTriple02288C04>(gabi::ea(second) + 0xCu), second, static_cast<f32>(source->mField0xC), static_cast<f32>(source->mField0x10));
}

VERIFY(0x02288C04, fillTripleAndCall021E254C_02288C04);
