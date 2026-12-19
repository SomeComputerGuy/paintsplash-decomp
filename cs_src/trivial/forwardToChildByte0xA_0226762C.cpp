#include "paintsplash.h"
#include "Class_0226762C.h"

static u32 forwardToChildByte0xA_0226762C(Class_0226762C* self)
{
    PAINTSPLASH_FUNC(0x0226762C, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258ECC, child);
}

VERIFY(0x0226762C, forwardToChildByte0xA_0226762C);
