#include "paintsplash.h"
#include "Class_02288C04.h"
#include "g_globals.h"

struct FloatTriple02288C04 {
    be<f32> mValues[3];
};

static u32 fillTripleAndCall021E254C_02288C04(Class_02288C04* source, FloatTriple02288C04* second, FloatTriple02288C04* out)
{
    PAINTSPLASH_FUNC(0x02288C04, u32, source, second, out);
    f32 value = g_1002AE38.get();
    for (u32 i = 0; i < 3; i++) out->mValues[i] = value;
    return gabi::call<u32>(0x021E254C, source, gabi::at<FloatTriple02288C04>(gabi::ea(second) + 0xCu), second, static_cast<f32>(source->field_0xC), static_cast<f32>(source->field_0x10));
}

VERIFY(0x02288C04, fillTripleAndCall021E254C_02288C04);
