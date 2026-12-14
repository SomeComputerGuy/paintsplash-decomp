#include "paintsplash.h"

struct Holder02266100 {
    u8 _pad0x4EC[0x4EC];
    be<u32> mFlags0x4EC;
};

PAINTSPLASH_OFFSET(Holder02266100, mFlags0x4EC, 0x4EC);

static u32 testFlagBit25_02266100(Holder02266100* self)
{
    PAINTSPLASH_FUNC(0x02266100, u32, self);
    return (self->mFlags0x4EC >> 25) & 1;
}

VERIFY(0x02266100, testFlagBit25_02266100);
