#include "paintsplash.h"
#include "g_globals.h"

struct FloatTriple022882D8 {
    be<f32> mValues[3];
};

static u32 fillTripleAndCall021E1B68_022882D8(FloatTriple022882D8* first, FloatTriple022882D8* second, FloatTriple022882D8* out)
{
    PAINTSPLASH_FUNC(0x022882D8, u32, first, second, out);
    f32 value = g_1002AE38.get();
    for (u32 i = 0; i < 3; i++) out->mValues[i] = value;
    return gabi::call<u32>(0x021E1B68, gabi::ea(first) + 0xCu, gabi::ea(first), gabi::ea(second) + 0xCu, gabi::ea(second));
}

VERIFY(0x022882D8, fillTripleAndCall021E1B68_022882D8);
