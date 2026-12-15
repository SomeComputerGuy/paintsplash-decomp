#include "paintsplash.h"

struct DetachTarget026F5868 {
    u8 _pad0x29C[0x29C];
    be<u32> mOwner0x29C;
};

struct DetachSelf026F5868 {
    gptr<DetachTarget026F5868> mTarget;
};

PAINTSPLASH_OFFSET(DetachTarget026F5868, mOwner0x29C, 0x29C);

static void detachOwner026F5868(DetachSelf026F5868* self)
{
    PAINTSPLASH_FUNC(0x026F5868, void, self);
    DetachTarget026F5868* target = self->mTarget.get();
    if (target == nullptr) {
        return;
    }
    if (target->mOwner0x29C == gabi::ea(self)) {
        target->mOwner0x29C = 0;
    }
    self->mTarget = nullptr;
}

VERIFY(0x026F5868, detachOwner026F5868);
