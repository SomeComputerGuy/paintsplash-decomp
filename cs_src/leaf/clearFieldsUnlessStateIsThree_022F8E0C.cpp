#include "paintsplash.h"

struct ClearState022F8E0C {
    u8 _pad0x1C[0x1C];
    be<s32> mState;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(ClearState022F8E0C, mState, 0x1C);
PAINTSPLASH_OFFSET(ClearState022F8E0C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(ClearState022F8E0C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(ClearState022F8E0C, mField0x28, 0x28);

static void clearFieldsUnlessStateIsThree_022F8E0C(ClearState022F8E0C* self)
{
    PAINTSPLASH_FUNC(0x022F8E0C, void, self);
    if (self->mState == 3)
        return;
    self->mField0x28 = 0; self->mState = 0; self->mField0x24 = 0; self->mField0x20 = 0;
}

VERIFY(0x022F8E0C, clearFieldsUnlessStateIsThree_022F8E0C);
