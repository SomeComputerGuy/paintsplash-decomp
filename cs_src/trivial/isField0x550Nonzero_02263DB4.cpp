#include "paintsplash.h"

struct Owner02263DB4 {
    u8 _pad0x550[0x550];
    be<u32> mField0x550;
};

PAINTSPLASH_OFFSET(Owner02263DB4, mField0x550, 0x550);

static u32 isField0x550Nonzero_02263DB4(Owner02263DB4* self)
{
    PAINTSPLASH_FUNC(0x02263DB4, u32, self);
    return self->mField0x550 != 0u;
}

VERIFY(0x02263DB4, isField0x550Nonzero_02263DB4);
