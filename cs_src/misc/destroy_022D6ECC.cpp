#include "paintsplash.h"

struct Obj022D6ECC {
    be<u32> mField0x00;
    be<u32> mVtable0x04;
};

PAINTSPLASH_OFFSET(Obj022D6ECC, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Obj022D6ECC, mVtable0x04, 0x04);

static void destroy_022D6ECC(Obj022D6ECC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022D6ECC, void, self, flags);
    if (!self)
        return;
    u32 first = self->mField0x00; self->mVtable0x04 = 0x10032A2Cu;
    if (first != 0)
        gabi::call<void>(0x0241406C, first);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022D6ECC, destroy_022D6ECC);
