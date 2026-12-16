#include "paintsplash.h"

struct LinkOwner022BFCCC {
    u8 _pad0x4[0x4];
    be<u32> mValues[8];
};

PAINTSPLASH_OFFSET(LinkOwner022BFCCC, mValues, 0x4);

static void linkObjects_022BFCCC(LinkOwner022BFCCC* self)
{
    PAINTSPLASH_FUNC(0x022BFCCC, void, self);
    u32 manager;
    u32 linked;
    u32 obj;
    if (gabi::load<u8>(*gabi::at<be<u32>>(0x100B5F40u) + 0x36) != 0) {
        return;
    }
    (manager = *gabi::at<be<u32>>(0x100B5EC8u), linked = gabi::call<u32>(0x02385598, manager, STR(0x10030A6Fu)));
    for (u32 i = 0; i < 4; i++) {
        (obj = self->mValues[i * 2].get(), gabi::store<u32>(obj + 0x180, linked), gabi::call<void>(0x023852C4, manager, self->mValues[i * 2 + 1].get()), gabi::call<void>(0x0238531C, manager, self->mValues[i * 2].get()));
    }
}

VERIFY(0x022BFCCC, linkObjects_022BFCCC);
