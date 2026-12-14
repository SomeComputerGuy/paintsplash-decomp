#include "paintsplash.h"

struct Object0226762C {
    u8 _pad0x92C[0x92C];
    be<u32> mChild0x92C;
};

PAINTSPLASH_OFFSET(Object0226762C, mChild0x92C, 0x92C);

static u32 forwardToChildByte0xA_0226762C(Object0226762C* self)
{
    PAINTSPLASH_FUNC(0x0226762C, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258ECC, child);
}

VERIFY(0x0226762C, forwardToChildByte0xA_0226762C);
