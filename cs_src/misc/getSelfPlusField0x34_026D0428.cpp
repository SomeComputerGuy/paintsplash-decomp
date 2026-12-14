#include "paintsplash.h"

struct Object026D0428 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object026D0428, mField0x34, 0x34);

static u32 getSelfPlusField0x34_026D0428(Object026D0428* self)
{
    PAINTSPLASH_FUNC(0x026D0428, u32, self);
    return gabi::ea(self) + self->mField0x34;
}

VERIFY(0x026D0428, getSelfPlusField0x34_026D0428);
