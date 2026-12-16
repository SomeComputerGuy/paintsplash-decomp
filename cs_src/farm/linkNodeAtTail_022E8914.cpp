#include "paintsplash.h"

struct LinkNode022E8914 {
    be<u32> mField0x00;
};
struct LinkOwner022E8914 {
    u8 _pad0x00[0xF24];
    be<u32> mField0xF24;
    u8 _pad0xF28[0x04];
    be<u32> mField0xF2C;
    be<u32> mField0xF30;
    be<u32> mField0xF34;
    be<u32> mField0xF38;
};
PAINTSPLASH_OFFSET(LinkOwner022E8914, mField0xF24, 0xF24);
PAINTSPLASH_OFFSET(LinkOwner022E8914, mField0xF2C, 0xF2C);
PAINTSPLASH_OFFSET(LinkOwner022E8914, mField0xF30, 0xF30);
PAINTSPLASH_OFFSET(LinkOwner022E8914, mField0xF34, 0xF34);
PAINTSPLASH_OFFSET(LinkOwner022E8914, mField0xF38, 0xF38);
static void linkNodeAtTail_022E8914(LinkOwner022E8914* self, LinkNode022E8914* node)
{
    PAINTSPLASH_FUNC(0x022E8914, void, self, node);
    gabi::store<u32>(gabi::ea(node) + 0xF24u, gabi::ea(self));
    u32 offset = self->mField0xF38.get();
    for (u32 i = 0; i < 2u; i++) {
        gabi::store<u32>(gabi::ea(node) + offset + i * 4u, 0);
    }
    if (gabi::load<u32>(self->mField0xF2C.get()) == 0) {
        self->mField0xF30.set(gabi::ea(node));
        self->mField0xF34.set(self->mField0xF30.get());
        return;
    }
    gabi::store<u32>(self->mField0xF34.get() + self->mField0xF38.get() + 4u, gabi::ea(node));
    gabi::store<u32>(gabi::ea(node) + self->mField0xF38.get(), gabi::load<u32>(self->mField0xF2C.get()));
    self->mField0xF34.set(gabi::ea(node));
}

VERIFY(0x022E8914, linkNodeAtTail_022E8914);
