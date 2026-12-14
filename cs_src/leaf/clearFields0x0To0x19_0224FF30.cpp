#include "paintsplash.h"

struct Obj0224FF30 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x10[0x10 - 0xC];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u8> mField0x18;
    be<u8> mField0x19;
};

PAINTSPLASH_OFFSET(Obj0224FF30, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj0224FF30, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj0224FF30, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj0224FF30, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj0224FF30, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj0224FF30, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj0224FF30, mField0x19, 0x19);

static void clearFields0x0To0x19_0224FF30(Obj0224FF30* self)
{
    PAINTSPLASH_FUNC(0x0224FF30, void, self);
    self->mField0x18 = 0, self->mField0x19 = 0, self->mField0x8 = 0u, self->mField0x4 = 0u, self->mField0x14 = 0u, self->mField0x10 = 0u, self->mField0x0 = 0u;
}

VERIFY(0x0224FF30, clearFields0x0To0x19_0224FF30);
