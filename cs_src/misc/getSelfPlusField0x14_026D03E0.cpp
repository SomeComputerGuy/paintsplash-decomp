#include "paintsplash.h"

struct Object026D03E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object026D03E0, mField0x14, 0x14);

static u32 getSelfPlusField0x14_026D03E0(Object026D03E0* self)
{
    PAINTSPLASH_FUNC(0x026D03E0, u32, self);
    return gabi::ea(self) + self->mField0x14;
}

VERIFY(0x026D03E0, getSelfPlusField0x14_026D03E0);
