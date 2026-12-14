#include "paintsplash.h"

struct Object0267D3E4 {
    u8 _pad0x10F28[0x10F28];
    be<u32> mState0x10F28;
};

PAINTSPLASH_OFFSET(Object0267D3E4, mState0x10F28, 0x10F28);

static s32 validateAndMarkSlot_0267D3E4(Object0267D3E4* self)
{
    PAINTSPLASH_FUNC(0x0267D3E4, s32, self);
    if (!self)
        return -1;
    u32 state = self->mState0x10F28;
    if (state == 1u || state == 4u)
        return -4;
    self->mState0x10F28 = 4u;
    return 0;
}

VERIFY(0x0267D3E4, validateAndMarkSlot_0267D3E4);
