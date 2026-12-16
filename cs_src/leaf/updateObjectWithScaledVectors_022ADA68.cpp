#include "paintsplash.h"

struct Vec3f022ADA68 {
    be<f32> mValues[3];
};

struct VectorPair022ADA68 {
    Vec3f022ADA68 mFirst;
    Vec3f022ADA68 mSecond;
};

struct Object022ADA68 {
    u8 _pad0xD[0xD];
    be<u8> mFlag0xD;
    u8 _pad0xE[0x2];
    be<u32> mField0x10;
    u8 _pad0x14[0xC];
    be<f32> mField0x20;
    u8 _pad0x24[0x4];
    be<u32> mField0x28;
};

struct Argument022ADA68 {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
};

PAINTSPLASH_OFFSET(Object022ADA68, mFlag0xD, 0xD);
PAINTSPLASH_OFFSET(Object022ADA68, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object022ADA68, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object022ADA68, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Argument022ADA68, mField0x520, 0x520);
PAINTSPLASH_OFFSET(VectorPair022ADA68, mSecond, 0xC);

static void scaledVectors022ADA68(VectorPair022ADA68* vectors, Object022ADA68* self, Argument022ADA68* argument)
{
    f32 constant = gabi::load<f32>(0x1002DFD8u);
    for (u32 i = 0u; i < 3u; ++i) {
        vectors->mFirst.mValues[i] = constant;
    }
    f32 scaled = gabi::call<f32>(0x022633EC, argument);
    gabi::call<void>(0x022AD92C, vectors, argument->mField0x520.get() & 1u, self->mField0x10.get(), self->mField0x28.get(), self->mField0x20.get(), scaled);
    u32 result = gabi::call<u32>(0x022613F0, argument);
    for (u32 i = 0u; i < 3u; ++i) {
        vectors->mSecond.mValues[i] = gabi::load<f32>(result + i * 4u);
    }
    for (u32 i = 0u; i < 3u; ++i) {
        vectors->mSecond.mValues[i] = gabi::fadds_ppc(vectors->mSecond.mValues[i].get(), vectors->mFirst.mValues[i].get());
    }
    gabi::call<void>(0x0225CD1C, argument, &vectors->mSecond);
}

static void updateObjectWithScaledVectors_022ADA68(Object022ADA68* self, Argument022ADA68* argument)
{
    PAINTSPLASH_FUNC(0x022ADA68, void, self, argument);
    if (self->mFlag0xD.get() != 0u || ((argument->mField0x520.get() >> 18) & 1u) != 0u) return;
    gabi::Local<VectorPair022ADA68> vectors;
    scaledVectors022ADA68(vectors.get(), self, argument);
}

VERIFY(0x022ADA68, updateObjectWithScaledVectors_022ADA68);
