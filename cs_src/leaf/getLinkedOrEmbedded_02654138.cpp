#include "paintsplash.h"

struct Holder02654138 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[0x4];
    be<u32> mField0x1C;
};
PAINTSPLASH_OFFSET(Holder02654138, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Holder02654138, mField0x1C, 0x1C);

static u32 getLinkedOrEmbedded_02654138(Holder02654138* self)
{
    PAINTSPLASH_FUNC(0x02654138, u32, self);
    if (self->mField0x1C < 0x10u) return gabi::ea(self) + 0x4u;
    return self->mField0x14;
}

VERIFY(0x02654138, getLinkedOrEmbedded_02654138);
