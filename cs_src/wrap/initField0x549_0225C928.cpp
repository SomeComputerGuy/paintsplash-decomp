#include "paintsplash.h"

struct Self0225C928 {
    u8 _pad0x548[0x548];
    be<u8> mField0x548;
    be<u8> mField0x549;
};

PAINTSPLASH_OFFSET(Self0225C928, mField0x548, 0x548);
PAINTSPLASH_OFFSET(Self0225C928, mField0x549, 0x549);

static void initField0x549_0225C928(Self0225C928* self)
{
    PAINTSPLASH_FUNC(0x0225C928, void, self);
    if (self->mField0x548 != 0) {
        gabi::call<void>(0x021C7BCC, gabi::call<u32>(0x0225A598, self));
        self->mField0x549 = 1;
    }
}

VERIFY(0x0225C928, initField0x549_0225C928);
