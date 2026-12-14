#include "paintsplash.h"

struct Object026F4AF8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026F4AF8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026F4AF8, mField0x4, 0x4);

static s32 getSignedByteIfFlag_026F4AF8(Object026F4AF8* self)
{
    PAINTSPLASH_FUNC(0x026F4AF8, s32, self);
    if ((self->mField0x0 & 1u) == 0) return 0;
    return (s32)(s8)((self->mField0x4 >> 8) & 0xFFu);
}

VERIFY(0x026F4AF8, getSignedByteIfFlag_026F4AF8);
