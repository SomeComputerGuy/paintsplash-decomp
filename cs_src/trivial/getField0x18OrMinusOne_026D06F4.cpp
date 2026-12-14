#include "paintsplash.h"

struct Object026D06F4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<s32> mField0x18;
};

PAINTSPLASH_OFFSET(Object026D06F4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object026D06F4, mField0x18, 0x18);

static s32 getField0x18OrMinusOne_026D06F4(Object026D06F4* self)
{
    PAINTSPLASH_FUNC(0x026D06F4, s32, self);
    if ((self->mField0x14 & 1u) == 0) {
        return -1;
    }
    return self->mField0x18;
}

VERIFY(0x026D06F4, getField0x18OrMinusOne_026D06F4);
