#include "paintsplash.h"

struct Object026F938C {
    be<u16> mTag0x0;
    u8 _pad0x2[0x2];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026F938C, mTag0x0, 0x0);
PAINTSPLASH_OFFSET(Object026F938C, mField0x4, 0x4);

static u32 resolveTaggedObject_026F938C(Object026F938C* self)
{
    PAINTSPLASH_FUNC(0x026F938C, u32, self);
    if (self->mTag0x0 == 768) return gabi::ea(self) + self->mField0x4;
    return 0u;
}

VERIFY(0x026F938C, resolveTaggedObject_026F938C);
