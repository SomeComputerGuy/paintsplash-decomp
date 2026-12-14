#include "paintsplash.h"

struct Owner0236C1BC {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Owner0236C1BC, mField0x3C, 0x3C);

static u32 isField0x3CNonZero_0236C1BC(Owner0236C1BC* self)
{
    PAINTSPLASH_FUNC(0x0236C1BC, u32, self);
    return self->mField0x3C != 0 ? 1u : 0u;
}

VERIFY(0x0236C1BC, isField0x3CNonZero_0236C1BC);
