#include "paintsplash.h"

struct Holder0265E814 {
    u8 _pad0x0[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x4];
    be<u32> mField0x24;
};
PAINTSPLASH_OFFSET(Holder0265E814, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Holder0265E814, mField0x24, 0x24);

static u32 getLinkedOrEmbedded_0265E814(Holder0265E814* self)
{
    PAINTSPLASH_FUNC(0x0265E814, u32, self);
    if (self->mField0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->mField0x1C;
}

VERIFY(0x0265E814, getLinkedOrEmbedded_0265E814);
