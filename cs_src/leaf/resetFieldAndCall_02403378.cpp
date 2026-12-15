#include "paintsplash.h"

struct Holder02403378 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Holder02403378, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Holder02403378, mField0x4, 0x4);

static u32 resetFieldAndCall_02403378(Holder02403378* self, u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02403378, u32, self, arg1, arg2);
    u32 oldField0x0 = self->mField0x0;
    self->mField0x0 = 0u;
    if (self->mField0x0 == 0) self->mField0x4 = oldField0x0;
    return gabi::call<u32>(0x024032D0, self, oldField0x0 + 0xCu, arg1, arg2);
}

VERIFY(0x02403378, resetFieldAndCall_02403378);
