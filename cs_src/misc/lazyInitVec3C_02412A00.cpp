#include "paintsplash.h"

struct LazyVec3Guard02412A00 {
    be<u32> mInitialized;
    be<f32> mValues[3];
};

PAINTSPLASH_OFFSET(LazyVec3Guard02412A00, mValues, 4);
PAINTSPLASH_SIZE(LazyVec3Guard02412A00, 16);

static void lazyInitVec3C_02412A00()
{
    PAINTSPLASH_FUNC(0x02412A00, void);
    LazyVec3Guard02412A00* guard = gabi::at<LazyVec3Guard02412A00>(0x10130714u); be<f32>* value = guard->mValues;
    if (guard->mInitialized.get() != 0u) return;
    guard->mInitialized = 1u, *value++ = gabi::load<f32>(0x10043A08u), *value++ = gabi::load<f32>(0x10043A08u), *value = gabi::load<f32>(0x10043A0Cu);
}

VERIFY(0x02412A00, lazyInitVec3C_02412A00);
