#include "paintsplash.h"

struct Target0225A598 {
    u8 _pad0x67C[0x67C];
    u8 mSub0x67C[0x2C4];
    gptr<void> mField0x940;
};

PAINTSPLASH_OFFSET(Target0225A598, mSub0x67C, 0x67C);
PAINTSPLASH_OFFSET(Target0225A598, mField0x940, 0x940);

static void dispatchObj_0225A598(Target0225A598* self)
{
    PAINTSPLASH_FUNC(0x0225A598, void, self);
    if (self->mField0x940.get() != NULL) {
        if (gabi::call<u32>(0x0225A580, self) != 0) {
            gabi::call<void>(0x0226E314, self->mField0x940.get());
            return;
        }
    }
    gabi::call<void>(0x02271240, (u8*)self + 0x67C);
}

VERIFY(0x0225A598, dispatchObj_0225A598);
