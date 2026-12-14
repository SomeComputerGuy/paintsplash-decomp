#include "paintsplash.h"

struct StateField022F2A2C {
    u8 _pad0x1C[0x1C];
    be<s32> mState;
};

PAINTSPLASH_OFFSET(StateField022F2A2C, mState, 0x1C);

static u32 isStateTwoOrThree_022F2A2C(StateField022F2A2C* self)
{
    PAINTSPLASH_FUNC(0x022F2A2C, u32, self);
    s32 state = self->mState;
    return state == 2 || state == 3 ? 1 : 0;
}

VERIFY(0x022F2A2C, isStateTwoOrThree_022F2A2C);
