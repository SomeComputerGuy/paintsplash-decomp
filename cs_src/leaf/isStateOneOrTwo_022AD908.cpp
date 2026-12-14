#include "paintsplash.h"

struct Stated022AD908 {
    u8 _pad0x2C[0x2C];
    be<s32> mState0x2C;
};

PAINTSPLASH_OFFSET(Stated022AD908, mState0x2C, 0x2C);

static u32 isStateOneOrTwo_022AD908(Stated022AD908* self)
{
    PAINTSPLASH_FUNC(0x022AD908, u32, self);
    s32 state = self->mState0x2C;
    return (state == 1 || state == 2) ? 1u : 0u;
}

VERIFY(0x022AD908, isStateOneOrTwo_022AD908);
