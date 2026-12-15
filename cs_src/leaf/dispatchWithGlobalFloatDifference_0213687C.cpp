#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0213687C);

static u32 dispatchWithGlobalFloatDifference_0213687C(Self0213687C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0213687C, u32, self, value);
    u32 linked = gabi::load<u32>(gabi::load<u32>(0x100B5F40u & 0xFFFFFFFCu) + 0x7Cu);
    f32 difference = gabi::fsubs_ppc(gabi::load<f32>(0x10017CFCu & 0xFFFFFFFCu), gabi::load<f32>(linked + 0xC4u));
    f32 clampedDifference = gabi::call<f32>(0x02413A18, difference);
    return gabi::call<u32>(0x0241396C, self, value, clampedDifference);
}

VERIFY(0x0213687C, dispatchWithGlobalFloatDifference_0213687C);
