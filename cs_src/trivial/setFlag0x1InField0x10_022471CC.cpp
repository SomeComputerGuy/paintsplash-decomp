#include "paintsplash.h"

struct Obj022471CC {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj022471CC, mField0x10, 0x10);

static void setFlag0x1InField0x10_022471CC(Obj022471CC* self)
{
    PAINTSPLASH_FUNC(0x022471CC, void, self);
    self->mField0x10 |= 1u;
}

VERIFY(0x022471CC, setFlag0x1InField0x10_022471CC);
