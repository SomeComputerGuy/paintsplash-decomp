#include "paintsplash.h"

struct FloatQuad {
    be<f32> m0;
    be<f32> m1;
    be<f32> m2;
    be<f32> m3;
};
PAINTSPLASH_OFFSET(FloatQuad, m1, 0x4);
PAINTSPLASH_OFFSET(FloatQuad, m2, 0x8);
PAINTSPLASH_OFFSET(FloatQuad, m3, 0xC);

struct OpaqueCtx58 {
    u8 _opaque;
};

static f32 floatQuadDiff023C58B0(OpaqueCtx58* self, u32 valueA, u32 valueB)
{
    PAINTSPLASH_FUNC(0x023C58B0, f32, self, valueA, valueB);
    gabi::Local<FloatQuad> quad;
    gabi::call<f32>(0x023C5830, self, quad.get(), valueA, valueB);
    return gabi::fsubs_ppc(quad->m2, quad->m0);
}

VERIFY(0x023C58B0, floatQuadDiff023C58B0);
