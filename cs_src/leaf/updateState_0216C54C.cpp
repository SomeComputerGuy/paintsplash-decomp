#include "paintsplash.h"

struct StateObject0216C54C {
    u8 _pad0x448[0x448];
    gptr<void> mLinkedObject;
    u8 _pad0x46F[0x23];
    be<u8> mState;
    u8 _pad0x471[1];
    be<u8> mNeedsUpdate;
};

PAINTSPLASH_OFFSET(StateObject0216C54C, mLinkedObject, 0x448);
PAINTSPLASH_OFFSET(StateObject0216C54C, mState, 0x46F);
PAINTSPLASH_OFFSET(StateObject0216C54C, mNeedsUpdate, 0x471);

static void updateState_0216C54C(StateObject0216C54C* self)
{
    PAINTSPLASH_FUNC(0x0216C54C, void, self);
    if (self->mNeedsUpdate.get() != 0) {
        gabi::call<void>(0x0216C234u, self);
        void* linked = self->mLinkedObject.get();
        gabi::call<void>(0x0216A630u, linked);
    }
    self->mState = 1;
}

VERIFY(0x0216C54C, updateState_0216C54C);
