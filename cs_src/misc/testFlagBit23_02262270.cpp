#include "paintsplash.h"

struct Holder02262270 {
    u8 _pad0x4EC[0x4EC];
    be<u32> mFlags0x4EC;
};

PAINTSPLASH_OFFSET(Holder02262270, mFlags0x4EC, 0x4EC);

static u32 testFlagBit23_02262270(Holder02262270* self)
{
    PAINTSPLASH_FUNC(0x02262270, u32, self);
    return (self->mFlags0x4EC >> 23) & 1;
}

VERIFY(0x02262270, testFlagBit23_02262270);
