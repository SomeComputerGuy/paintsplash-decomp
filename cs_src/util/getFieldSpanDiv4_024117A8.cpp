#include "paintsplash.h"

struct Holder024117A8 {
    u8 _pad0x4[0x4];
    be<s32> mField0x4;
    be<s32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder024117A8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Holder024117A8, mField0x8, 0x8);

static s32 getFieldSpanDiv4_024117A8(Holder024117A8* self)
{
    PAINTSPLASH_FUNC(0x024117A8, s32, self);
    s32 field0x4 = self->mField0x4;
    if (field0x4 == 0) return 0;
    return (self->mField0x8 - field0x4) >> 2;
}

VERIFY(0x024117A8, getFieldSpanDiv4_024117A8);
