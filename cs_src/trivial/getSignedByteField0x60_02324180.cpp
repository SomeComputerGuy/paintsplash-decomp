#include "paintsplash.h"

struct Owner02324180 {
    u8 _pad0x60[0x60];
    be<s8> mField0x60;
};

PAINTSPLASH_OFFSET(Owner02324180, mField0x60, 0x60);

static s32 getSignedByteField0x60_02324180(Owner02324180* self)
{
    PAINTSPLASH_FUNC(0x02324180, s32, self);
    return self->mField0x60;
}

VERIFY(0x02324180, getSignedByteField0x60_02324180);
