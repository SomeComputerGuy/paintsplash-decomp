#include "paintsplash.h"

struct Holder020A7350 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder020A7350, mField0x0, 0x0);

static u32 isField0x0Equal0x41_020A7350(Holder020A7350* self)
{
    PAINTSPLASH_FUNC(0x020A7350, u32, self);
    return self->mField0x0.get() == 0x41 ? 1u : 0u;
}

VERIFY(0x020A7350, isField0x0Equal0x41_020A7350);
