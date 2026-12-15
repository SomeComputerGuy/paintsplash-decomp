#include "paintsplash.h"

struct LazyVec3Guard024129C0 {
    be<u32> mInitialized;
    be<f32> mValues[3];
};

PAINTSPLASH_OFFSET(LazyVec3Guard024129C0, mValues, 4);
PAINTSPLASH_SIZE(LazyVec3Guard024129C0, 16);

static void lazyInitVec3B_024129C0()
{
    PAINTSPLASH_FUNC(0x024129C0, void);
    LazyVec3Guard024129C0* guard = gabi::at<LazyVec3Guard024129C0>(0x10130704u); be<f32>* value = guard->mValues;
    if (guard->mInitialized.get() != 0u) return;
    guard->mInitialized = 1u, *value++ = gabi::load<f32>(0x10043A08u), *value++ = gabi::load<f32>(0x10043A0Cu), *value = gabi::load<f32>(0x10043A08u);
}

VERIFY(0x024129C0, lazyInitVec3B_024129C0);
