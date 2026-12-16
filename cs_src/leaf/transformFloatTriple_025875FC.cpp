#include "paintsplash.h"

struct Word4_025875FC {
    be<u32> mValues[4];
};

struct Buffers025875FC {
    Word4_025875FC mValues;
    Word4_025875FC mCopy;
};

PAINTSPLASH_OFFSET(Buffers025875FC, mCopy, 0x10);

static constexpr u32 kHolderGlobalAddress025875FC = 0x100B5F3Cu;
static constexpr u32 kSourceGlobalAddress025875FC = 0x100B5F7Cu;

static Word4_025875FC* copyBuffers025875FC(Buffers025875FC* buffers)
{
    for (u32 i = 0u; i < 4u; ++i) {
        buffers->mCopy.mValues[i] = buffers->mValues.mValues[i].get();
    }
    return &buffers->mCopy;
}

static void transformFloatTriple_025875FC(f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x025875FC, void, first, second, third);
    gabi::Local<Buffers025875FC> buffers;
    gabi::call<void>(0x025E4910, buffers.get(), gabi::load<u32>(kSourceGlobalAddress025875FC), 0u);
    gabi::call<void>(0x025E59F4, gabi::load<u32>(kSourceGlobalAddress025875FC), copyBuffers025875FC(buffers.get()), first, second, third);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kHolderGlobalAddress025875FC));
    gabi::store<u32>(holder + 0x14u, 1u);
}

VERIFY(0x025875FC, transformFloatTriple_025875FC);
