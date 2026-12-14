#include "paintsplash.h"

struct Object026D11D8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object026D11D8, mField0x10, 0x10);

static u32 getSelfPlusField0x10_026D11D8(Object026D11D8* self)
{
    PAINTSPLASH_FUNC(0x026D11D8, u32, self);
    return gabi::ea(self) + self->mField0x10;
}

VERIFY(0x026D11D8, getSelfPlusField0x10_026D11D8);
