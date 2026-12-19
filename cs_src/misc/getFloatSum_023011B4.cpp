#include "paintsplash.h"
#include "g_globals.h"

struct FloatHolder023011B4 {
    u8 _pad0x8954[0x8954];
    be<u32> mTarget;
};

PAINTSPLASH_OFFSET(FloatHolder023011B4, mTarget, 0x8954);

static f32 getFloatSum_023011B4(FloatHolder023011B4* self)
{
    PAINTSPLASH_FUNC(0x023011B4, f32, self);
    u32 target = self->mTarget;
    if ((s32)target == 0)
        return g_100354D8.get();
    return gabi::fadds_ppc(gabi::load<f32>(target + 0x230u), g_100357FC.get());
}

VERIFY(0x023011B4, getFloatSum_023011B4);
