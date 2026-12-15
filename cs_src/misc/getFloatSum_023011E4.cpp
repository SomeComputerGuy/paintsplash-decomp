#include "paintsplash.h"

struct FloatHolder023011E4 {
    u8 _pad0x8954[0x8954];
    be<u32> mTarget;
};

PAINTSPLASH_OFFSET(FloatHolder023011E4, mTarget, 0x8954);

static f32 getFloatSum_023011E4(FloatHolder023011E4* self)
{
    PAINTSPLASH_FUNC(0x023011E4, f32, self);
    u32 target = self->mTarget;
    if ((s32)target == 0)
        return gabi::load<f32>(0x100354D8u);
    return gabi::fadds_ppc(gabi::load<f32>(target + 0x230u), gabi::load<f32>(0x10035800u));
}

VERIFY(0x023011E4, getFloatSum_023011E4);
