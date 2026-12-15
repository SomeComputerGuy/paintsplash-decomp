#include "paintsplash.h"

struct StateObject025EA07C {
    be<u32> mField0x00;
    be<u8> mActive0x04;
    u8 _pad0x08[3];
    be<u32> mState0x08;
    u8 _pad0x10[4];
    be<s32> mCount0x10;
};

PAINTSPLASH_OFFSET(StateObject025EA07C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(StateObject025EA07C, mActive0x04, 0x04);
PAINTSPLASH_OFFSET(StateObject025EA07C, mState0x08, 0x08);
PAINTSPLASH_OFFSET(StateObject025EA07C, mCount0x10, 0x10);

static void updateStateObject_025EA07C(StateObject025EA07C* self)
{
    PAINTSPLASH_FUNC(0x025EA07C, void, self);
    if (self->mActive0x04 != 0) {
        u32 state = self->mState0x08;
        if (state == 1) {
            if (((u32)self->mCount0x10 & 0x80000000u) == 0 && self->mCount0x10 != 0) {
                self->mCount0x10 = self->mCount0x10 - 1;
            } else {
                gabi::call<void>(0x025E9FE4u, (u32)self->mField0x00, 0x1008A9A8u);
                self->mState0x08 = 2;
            }
        } else if (state == 2) {
            if (gabi::call<u32>(0x025EA004u, (u32)self->mField0x00, 0x1008A9A8u) != 0) {
                self->mState0x08 = 0;
                gabi::call<void>(0x025E9FE4u, (u32)self->mField0x00, 0x1008A9B0u);
            }
        } else if (state == 3) {
            gabi::call<void>(0x025E9FE4u, (u32)self->mField0x00, 0x1008A9A0u);
            self->mState0x08 = 4;
        } else if (state == 4) {
            if (gabi::call<u32>(0x025EA004u, (u32)self->mField0x00, 0x1008A9A0u) != 0) {
                self->mState0x08 = 0;
                gabi::call<void>(0x025E6BC8u, self);
            }
        }
    }
}

VERIFY(0x025EA07C, updateStateObject_025EA07C);
