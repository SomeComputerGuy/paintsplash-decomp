#include "paintsplash.h"

struct DetachTarget026F56C0 {
    u8 _pad0x29C[0x29C];
    be<u32> mOwner0x29C;
};

struct DetachSelf026F56C0 {
    gptr<DetachTarget026F56C0> mTarget;
};

PAINTSPLASH_OFFSET(DetachTarget026F56C0, mOwner0x29C, 0x29C);

static void detachOwner026F56C0(DetachSelf026F56C0* self)
{
    PAINTSPLASH_FUNC(0x026F56C0, void, self);
    DetachTarget026F56C0* target = self->mTarget.get();
    if (target == nullptr) {
        return;
    }
    if (target->mOwner0x29C == gabi::ea(self)) {
        target->mOwner0x29C = 0;
    }
    self->mTarget = nullptr;
}

VERIFY(0x026F56C0, detachOwner026F56C0);
