#include "paintsplash.h"

struct Holder02379830 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder02379830, mField0x8, 0x8);

static void forwardField0x8WithSelf_02379830(Holder02379830* self)
{
    PAINTSPLASH_FUNC(0x02379830, void, self);
    gabi::call<void>(0x023832F8, self->mField0x8.get(), self);
}

VERIFY(0x02379830, forwardField0x8WithSelf_02379830);
