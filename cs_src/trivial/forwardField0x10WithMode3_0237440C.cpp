#include "paintsplash.h"

struct Holder0237440C {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Holder0237440C, mField0x10, 0x10);

static void forwardField0x10WithMode3_0237440C(Holder0237440C* self)
{
    PAINTSPLASH_FUNC(0x0237440C, void, self);
    gabi::call<void>(0x02373568, self->mField0x10.get(), 3u);
}

VERIFY(0x0237440C, forwardField0x10WithMode3_0237440C);
