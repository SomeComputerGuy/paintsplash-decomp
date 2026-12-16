#include "paintsplash.h"

struct StateObject0216C598 {
    u8 _pad0x448[0x448];
    gptr<void> mLinkedObject;
    u8 _pad0x46F[0x23];
    be<u8> mState;
    u8 _pad0x471[1];
    be<u8> mNeedsUpdate;
};

PAINTSPLASH_OFFSET(StateObject0216C598, mLinkedObject, 0x448);
PAINTSPLASH_OFFSET(StateObject0216C598, mState, 0x46F);
PAINTSPLASH_OFFSET(StateObject0216C598, mNeedsUpdate, 0x471);

static void updateState_0216C598(StateObject0216C598* self)
{
    PAINTSPLASH_FUNC(0x0216C598, void, self);
    if (self->mNeedsUpdate.get() != 0) {
        gabi::call<void>(0x0216BDC0u, self);
        void* linked = self->mLinkedObject.get();
        gabi::call<void>(0x0216A630u, linked);
    }
    self->mState = 1;
}

VERIFY(0x0216C598, updateState_0216C598);
