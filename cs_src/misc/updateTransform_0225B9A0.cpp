#include "paintsplash.h"

struct TransformTarget0225B9A0 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    u8 _pad0x50[0x3C];
    be<f32> mField0x50;
};

struct TransformOwner0225B9A0 {
    u8 _pad0x258[0x258];
    gptr<TransformTarget0225B9A0> mTarget;
    be<u8> mActive;
    u8 _pad0x25D[0x3];
    be<f32> mField0x260;
    be<f32> mField0x264;
    be<f32> mField0x268;
    be<f32> mField0x26C;
};

PAINTSPLASH_OFFSET(TransformOwner0225B9A0, mTarget, 0x258);
PAINTSPLASH_OFFSET(TransformOwner0225B9A0, mActive, 0x25C);
PAINTSPLASH_OFFSET(TransformOwner0225B9A0, mField0x260, 0x260);

static u32 updateTransform_0225B9A0(TransformOwner0225B9A0* self)
{
    PAINTSPLASH_FUNC(0x0225B9A0, u32, self);
    TransformTarget0225B9A0* target;
    f32 current;
    f32 limit;
    f32 delta;
    if (self->mActive.get() == 0) {
        return gabi::load<u32>(gabi::ea(self) + 0x258);
    }
    (target = self->mTarget.get());
    if (gabi::ea(target) == 0) {
        return 0;
    }
    (self->mActive = 0, current = self->mField0x260.get(), limit = target->mField0x50.get());
    if (current != limit) {
        (gabi::call<f32>(0x02286C58, target, current), self->mTarget.get()->mField0x10 = current);
    }
    (delta = gabi::fsubs_ppc(self->mField0x268.get(), current), gabi::call<void>(0x02286E44, self->mTarget.get(), self->mField0x264.get(), delta, self->mField0x26C.get()));
    return gabi::load<u32>(gabi::ea(self) + 0x258);
}

VERIFY(0x0225B9A0, updateTransform_0225B9A0);
