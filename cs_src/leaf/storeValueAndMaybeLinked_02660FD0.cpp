#include "paintsplash.h"

struct Inner02660FD0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Holder02660FD0 {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
    u8 _pad0x158[0x14F];
    gptr<Inner02660FD0> mField0x158;
    be<u32> mField0x15C;
};

PAINTSPLASH_OFFSET(Inner02660FD0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Holder02660FD0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Holder02660FD0, mField0x158, 0x158);
PAINTSPLASH_OFFSET(Holder02660FD0, mField0x15C, 0x15C);

static void storeValueAndMaybeLinked_02660FD0(Holder02660FD0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02660FD0, void, self, value);
    self->mField0x15C = value;
    if (self->mField0x8 == 0) return;
    self->mField0x158.get()->mField0x10 = value;
}

VERIFY(0x02660FD0, storeValueAndMaybeLinked_02660FD0);
