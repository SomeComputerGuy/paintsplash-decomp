#include "paintsplash.h"

struct ClampedObject0229D314 {
    be<u8> mFlag0x0;
    be<u8> mReachedLimit0x1;
    u8 _pad0x2[2];
    be<f32> mValue0x4;
};

PAINTSPLASH_OFFSET(ClampedObject0229D314, mFlag0x0, 0x0);
PAINTSPLASH_OFFSET(ClampedObject0229D314, mReachedLimit0x1, 0x1);
PAINTSPLASH_OFFSET(ClampedObject0229D314, mValue0x4, 0x4);

static void clampValueTowardsLimit0229D314(ClampedObject0229D314* self, u32 argument, f32 delta)
{
    PAINTSPLASH_FUNC(0x0229D314, void, self, argument, delta);
    if (self->mFlag0x0.get() == 0u) return;
    if (self->mValue0x4.get() > gabi::load<f32>(0x1002BD20u)) {
        f32 reduced = gabi::fsubs_ppc(self->mValue0x4.get(), delta);
        self->mValue0x4 = reduced;
        if (!(self->mValue0x4.get() > gabi::load<f32>(0x1002BD20u))) {
            u32 helperObject;
            gabi::store<u8>(gabi::ea(self) + 1u, 1u);
            helperObject = gabi::call<u32>(0x0229D114);
            gabi::call<void>(0x0223E68C, helperObject, 11u, gabi::load<f32>(0x1002C608u), gabi::load<f32>(0x1002BD24u));
        }
    }
    gabi::call<void>(0x0229D170, self, argument, delta);
}

VERIFY(0x0229D314, clampValueTowardsLimit0229D314);
