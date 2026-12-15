#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02260B04);

static f32 combineObjectFloats_02260B04(Object02260B04* first, Object02260B04* second)
{
    PAINTSPLASH_FUNC(0x02260B04, f32, first, second);
    f32 secondFirst = gabi::call<f32>(0x02260AEC, second);
    f32 secondSecond = gabi::call<f32>(0x02260AFC, second);
    f32 firstFirst = gabi::call<f32>(0x02260AEC, first);
    f32 firstSecond = gabi::call<f32>(0x02260AFC, first);
    return gabi::call<f32>(0x02413694, secondFirst, secondSecond, firstFirst, firstSecond);
}

VERIFY(0x02260B04, combineObjectFloats_02260B04);
