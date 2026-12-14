#include "paintsplash.h"

struct Obj022471DC {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj022471DC, mField0x10, 0x10);

static void setFlag0x4InField0x10_022471DC(Obj022471DC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022471DC, void, self, value);
    if (value == 0) {
        self->mField0x10 &= ~4u;
    } else {
        self->mField0x10 |= 4u;
    }
}

VERIFY(0x022471DC, setFlag0x4InField0x10_022471DC);
