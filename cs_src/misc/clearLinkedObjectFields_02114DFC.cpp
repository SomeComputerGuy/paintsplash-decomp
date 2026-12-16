#include "paintsplash.h"

struct Owner02114DFC {
    be<u32> mField0x0;
    u8 _pad0x8[4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner02114DFC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Owner02114DFC, mField0x8, 0x8);

static void clearLinkedObjectFields_02114DFC(Owner02114DFC* self)
{
    PAINTSPLASH_FUNC(0x02114DFC, void, self);
    if (self->mField0x8 == 4u) {
        u32 node = self->mField0x0;
        node != 0 ? (gabi::call<void>(0x02011918, node, 1u, 0u), gabi::call<void>(0x0241406C, node)) : (void)0, self->mField0x8 = 0u, self->mField0x0 = 0u;
    }
}

VERIFY(0x02114DFC, clearLinkedObjectFields_02114DFC);
