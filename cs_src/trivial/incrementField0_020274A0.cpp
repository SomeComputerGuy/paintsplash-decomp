#include "paintsplash.h"

struct Counter020274A0 {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Counter020274A0, mField0x00, 0x00);

static u32 incrementField0_020274A0(Counter020274A0* self)
{
    PAINTSPLASH_FUNC(0x020274A0, u32, self);
    self->mField0x00 += 1;
    return self->mField0x00;
}

VERIFY(0x020274A0, incrementField0_020274A0);
