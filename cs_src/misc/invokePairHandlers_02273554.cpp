#include "paintsplash.h"

struct FloatTriple02273554 {
    be<f32> mF0;
    be<f32> mF1;
    be<f32> mF2;
};

static u32 invokePairHandlers_02273554(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02273554, u32, self, arg);
    if ((s32)gabi::call<u32>(0x02320DFC, arg) == 0) return 0u;
    gabi::FrameLocal<FloatTriple02273554> local(sizeof(FloatTriple02273554));
    if ((s32)gabi::call<u32>(0x02320760, arg, &local->mF0, &local->mF1, &local->mF2) == 0) return 0u;
    gabi::call<void>(0x02273330, self);
    gabi::call<u32>(0x0220B818);
    gabi::call<void>(0x0225A598, arg);
    u32 basis = self + 0x8074u;
    gabi::call<void>(0x02286E44, gabi::load<u32>(basis));
    gabi::call<void>(0x02286E44, gabi::load<u32>(basis + 4u));
    return 1u;
}

VERIFY(0x02273554, invokePairHandlers_02273554);
