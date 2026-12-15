#include "paintsplash.h"

struct Self02262204 {
    u8 _pad0x4EC[0x4EC];
    be<u32> mFlags0x4EC;
};

PAINTSPLASH_OFFSET(Self02262204, mFlags0x4EC, 0x4EC);

static u32 setFlagBitAndForward_02262204(Self02262204* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02262204, u32, self, flag);
    u32 old = self->mFlags0x4EC;
    self->mFlags0x4EC = (flag & 1u) != 0u ? (old | 0x08000000u) : (old & 0xF7FFFFFFu);
    gabi::call<u32>(0x0225C970, gabi::ea(self));
    return gabi::call<u32>(0x02262158, gabi::ea(self), flag);
}

VERIFY(0x02262204, setFlagBitAndForward_02262204);
