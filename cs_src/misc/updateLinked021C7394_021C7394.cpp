#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked021C7394);

struct Object021C7394 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u8> mField0x14;
    u8 _pad0x15[0x83];
    gptr<Linked021C7394> mLinked0x98;
};

PAINTSPLASH_OFFSET(Object021C7394, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object021C7394, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object021C7394, mLinked0x98, 0x98);

static u32 updateLinked021C7394_021C7394(Object021C7394* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021C7394, u32, self, argument);
    Linked021C7394* linked = self->mLinked0x98.get();
    if (linked) {
        gabi::call<void>(0x021C8AB0, linked, (u32)self->mField0x14);
        gabi::call<void>(0x021C8A84, self->mLinked0x98.get(), (u32)self->mField0x10);
    }
    if (gabi::call<u32>(0x021C7320, self) == 0u) {
        return 1u;
    }
    if (!self->mLinked0x98.get()) {
        return 1u;
    }
    return gabi::call<u32>(0x021C89B4, self->mLinked0x98.get(), argument);
}

VERIFY(0x021C7394, updateLinked021C7394_021C7394);
