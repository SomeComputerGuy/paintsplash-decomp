#include "paintsplash.h"

struct Holder020A7328 {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Holder020A7328, mField0x00, 0x00);

static u32 isField0Value4F_020A7328(Holder020A7328* self)
{
    PAINTSPLASH_FUNC(0x020A7328, u32, self);
    return self->mField0x00 == 0x4Fu ? 1u : 0u;
}

VERIFY(0x020A7328, isField0Value4F_020A7328);
