#include "paintsplash.h"

struct Object026D17DC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object026D17DC, mField0x14, 0x14);

static u32 getSelfPlusField0x14_026D17DC(Object026D17DC* self)
{
    PAINTSPLASH_FUNC(0x026D17DC, u32, self);
    return gabi::ea(self) + self->mField0x14;
}

VERIFY(0x026D17DC, getSelfPlusField0x14_026D17DC);
