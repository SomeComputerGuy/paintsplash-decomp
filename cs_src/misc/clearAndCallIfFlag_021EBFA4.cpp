#include "paintsplash.h"

struct Clearable021EBFA4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Clearable021EBFA4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Clearable021EBFA4, mField0x4, 0x4);

static void clearAndCallIfFlag_021EBFA4(Clearable021EBFA4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x021EBFA4, void, self, flag);
    if (self == nullptr) return;
    self->mField0x4 = 0;
    self->mField0x0 = self->mField0x4;
    if ((flag & 1u) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021EBFA4, clearAndCallIfFlag_021EBFA4);
