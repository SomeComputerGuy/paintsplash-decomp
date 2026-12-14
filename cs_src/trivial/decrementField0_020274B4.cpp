#include "paintsplash.h"

struct Counter020274B4 {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Counter020274B4, mField0x00, 0x00);

static u32 decrementField0_020274B4(Counter020274B4* self)
{
    PAINTSPLASH_FUNC(0x020274B4, u32, self);
    self->mField0x00 -= 1;
    return self->mField0x00;
}

VERIFY(0x020274B4, decrementField0_020274B4);
