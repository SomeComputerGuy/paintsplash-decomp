#include "paintsplash.h"
#include "g_globals.h"

struct VectorOut02593FA8 {
    be<f32> mValues[3];
};

struct Object02593FA8 {
    VectorOut02593FA8 mVector;
};

static constexpr u32 kHolderGlobalAddress02593FA8 = 0x100B5F3Cu;

static void computeVectorFromTransform_02593FA8(Object02593FA8* self, u32 firstArgument, u32 secondArgument)
{
    PAINTSPLASH_FUNC(0x02593FA8, void, self, firstArgument, secondArgument);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kHolderGlobalAddress02593FA8));
    gabi::store<u32>(holder + 0x14u, 1u);
    u32 transformed = gabi::call<u32>(0x0211E564, firstArgument);
    u32 global = gabi::call<u32>(0x0265E8E0);
    u32 result = gabi::call<u32>(0x02658F0C, global, transformed);
    if ((s32)result == 0) {
        f32 constant = g_10083AEC.get();
        for (u32 i = 0u; i < 3u; ++i) {
            self->mVector.mValues[i] = constant;
        }
        return;
    }
    u32 converted = gabi::call<u32>(0x0211E564, secondArgument);
    gabi::Local<VectorOut02593FA8> vector;
    gabi::call<void>(0x02661980, vector.get(), result, converted);
    for (u32 i = 0u; i < 3u; ++i) {
        self->mVector.mValues[i] = vector->mValues[i].get();
    }
}

VERIFY(0x02593FA8, computeVectorFromTransform_02593FA8);
