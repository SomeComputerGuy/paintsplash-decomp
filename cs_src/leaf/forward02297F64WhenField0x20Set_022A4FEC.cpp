#include "paintsplash.h"

struct Obj022A4FEC {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    be<u8> mField0x20;
};

PAINTSPLASH_OFFSET(Obj022A4FEC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj022A4FEC, mField0x20, 0x20);

static void forward02297F64WhenField0x20Set_022A4FEC(Obj022A4FEC* self)
{
    PAINTSPLASH_FUNC(0x022A4FEC, void, self);
    u32 target = self->mField0x1C;
    if (self->mField0x20 == 0) {
        return;
    }
    gabi::call<void>(0x02297F64, target);
}

VERIFY(0x022A4FEC, forward02297F64WhenField0x20Set_022A4FEC);
