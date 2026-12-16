#include "paintsplash.h"

struct Triple0258789C {
    be<f32> mFloats[3];
};

struct Words0258789C {
    be<u32> mValues[4];
};

struct Buffers0258789C {
    Triple0258789C mTriple;
    u8 _pad0xC[0x4];
    Words0258789C mValues;
    Words0258789C mCopy;
};

PAINTSPLASH_OFFSET(Buffers0258789C, mValues, 0x10);
PAINTSPLASH_OFFSET(Buffers0258789C, mCopy, 0x20);

static constexpr u32 kHolderGlobalAddress0258789C = 0x100B5F3Cu;
static constexpr u32 kSourceGlobalAddress0258789C = 0x100B5F7Cu;

static void transformBuffers0258789C(Buffers0258789C* buffers, f32 first, f32 second, f32 third)
{
    gabi::call<void>(0x025E4910, &buffers->mValues, gabi::load<u32>(kSourceGlobalAddress0258789C), 0u);
    for (u32 i = 0u; i < 4u; ++i) {
        buffers->mCopy.mValues[i] = buffers->mValues.mValues[i].get();
    }
    buffers->mTriple.mFloats[0] = first;
    buffers->mTriple.mFloats[1] = second;
    buffers->mTriple.mFloats[2] = third;
    gabi::call<void>(0x025E5D8C, gabi::load<u32>(kSourceGlobalAddress0258789C), &buffers->mCopy, buffers);
}

static void transformFloatTriple_0258789C(f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0258789C, void, first, second, third);
    gabi::Local<Buffers0258789C> buffers;
    transformBuffers0258789C(buffers.get(), first, second, third);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kHolderGlobalAddress0258789C));
    gabi::store<u32>(holder + 0x14u, 1u);
}

VERIFY(0x0258789C, transformFloatTriple_0258789C);
