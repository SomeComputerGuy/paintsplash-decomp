#include "paintsplash.h"

struct Object026D1CC4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object026D1CC4, mField0x10, 0x10);

static u32 getSelfPlusField0x10_026D1CC4(Object026D1CC4* self)
{
    PAINTSPLASH_FUNC(0x026D1CC4, u32, self);
    return gabi::ea(self) + self->mField0x10;
}

VERIFY(0x026D1CC4, getSelfPlusField0x10_026D1CC4);
