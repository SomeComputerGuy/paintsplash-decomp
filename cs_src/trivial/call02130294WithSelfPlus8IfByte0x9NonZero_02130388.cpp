#include "paintsplash.h"

struct Holder02130388 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Holder02130388, mField0x9, 0x9);

static void call02130294WithSelfPlus8IfByte0x9NonZero_02130388(Holder02130388* self)
{
    PAINTSPLASH_FUNC(0x02130388, void, self);
    if (self->mField0x9.get() == 0)
        return;
    gabi::call<void>(0x02130294, reinterpret_cast<u8*>(self) + 8);
}

VERIFY(0x02130388, call02130294WithSelfPlus8IfByte0x9NonZero_02130388);
