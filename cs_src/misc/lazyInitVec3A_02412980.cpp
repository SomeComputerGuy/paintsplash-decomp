#include "paintsplash.h"

struct LazyVec3Guard02412980 {
    be<u32> mInitialized;
    be<f32> mValues[3];
};

PAINTSPLASH_OFFSET(LazyVec3Guard02412980, mValues, 4);
PAINTSPLASH_SIZE(LazyVec3Guard02412980, 16);

static void lazyInitVec3A_02412980()
{
    PAINTSPLASH_FUNC(0x02412980, void);
    LazyVec3Guard02412980* guard = gabi::at<LazyVec3Guard02412980>(0x101306F4u); be<f32>* value = guard->mValues;
    if (guard->mInitialized.get() != 0u) return;
    guard->mInitialized = 1u, *value++ = gabi::load<f32>(0x10043A0Cu), *value++ = gabi::load<f32>(0x10043A08u), *value = gabi::load<f32>(0x10043A08u);
}

VERIFY(0x02412980, lazyInitVec3A_02412980);
