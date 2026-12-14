#include "paintsplash.h"

struct Object026D03D4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object026D03D4, mField0xC, 0xC);

static u32 getSelfPlusField0xC_026D03D4(Object026D03D4* self)
{
    PAINTSPLASH_FUNC(0x026D03D4, u32, self);
    return gabi::ea(self) + self->mField0xC;
}

VERIFY(0x026D03D4, getSelfPlusField0xC_026D03D4);
