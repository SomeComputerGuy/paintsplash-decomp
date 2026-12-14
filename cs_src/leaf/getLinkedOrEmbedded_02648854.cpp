#include "paintsplash.h"

struct Holder02648854 {
    u8 _pad0x0[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x4];
    be<u32> mField0x24;
};
PAINTSPLASH_OFFSET(Holder02648854, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Holder02648854, mField0x24, 0x24);

static u32 getLinkedOrEmbedded_02648854(Holder02648854* self)
{
    PAINTSPLASH_FUNC(0x02648854, u32, self);
    if (self->mField0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->mField0x1C;
}

VERIFY(0x02648854, getLinkedOrEmbedded_02648854);
