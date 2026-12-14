#include "paintsplash.h"

struct Holder02374598 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Holder02374598, mField0x2C, 0x2C);

static void forwardField0x2CWithSelf_02374598(Holder02374598* self)
{
    PAINTSPLASH_FUNC(0x02374598, void, self);
    gabi::call<void>(0x02383A64, self->mField0x2C.get(), self);
}

VERIFY(0x02374598, forwardField0x2CWithSelf_02374598);
