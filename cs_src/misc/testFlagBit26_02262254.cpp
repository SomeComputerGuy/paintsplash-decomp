#include "paintsplash.h"

struct Holder02262254 {
    u8 _pad0x4EC[0x4EC];
    be<u32> mFlags0x4EC;
};

PAINTSPLASH_OFFSET(Holder02262254, mFlags0x4EC, 0x4EC);

static u32 testFlagBit26_02262254(Holder02262254* self)
{
    PAINTSPLASH_FUNC(0x02262254, u32, self);
    return (self->mFlags0x4EC >> 26) & 1;
}

VERIFY(0x02262254, testFlagBit26_02262254);
