#include "paintsplash.h"

struct Holder023763E0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder023763E0, mField0xC, 0xC);

static void forwardField0xCWithSelf_023763E0(Holder023763E0* self)
{
    PAINTSPLASH_FUNC(0x023763E0, void, self);
    gabi::call<void>(0x02374DD8, self->mField0xC.get(), self);
}

VERIFY(0x023763E0, forwardField0xCWithSelf_023763E0);
