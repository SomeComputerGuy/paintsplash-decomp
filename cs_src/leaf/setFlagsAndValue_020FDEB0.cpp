#include "paintsplash.h"

struct Object020FDEB0 {
    u8 _pad0x10[0x10];
    be<u32> mFlags0x10;
};

PAINTSPLASH_OFFSET(Object020FDEB0, mFlags0x10, 0x10);

static void setFlagsAndValue_020FDEB0(Object020FDEB0* self, u32 passthrough, u32 value, u32 flag)
{
    PAINTSPLASH_FUNC(0x020FDEB0, void, self, passthrough, value, flag);
    gabi::call<void>(0x020FDE58, self, passthrough);
    u32 flags = self->mFlags0x10;
    flags |= 1u << 28;
    if ((flag & 1u) != 0u)
        flags |= 1u << 30;
    else
        flags &= ~(1u << 30);
    self->mFlags0x10 = flags;
    gabi::store<u16>(gabi::ea(self) + 0x12u, (u16)value);
}

VERIFY(0x020FDEB0, setFlagsAndValue_020FDEB0);
