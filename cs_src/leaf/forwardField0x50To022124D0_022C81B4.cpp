#include "paintsplash.h"

struct FieldHolder022C81B4 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(FieldHolder022C81B4, mField0x50, 0x50);

static void forwardField0x50To022124D0_022C81B4(FieldHolder022C81B4* self)
{
    PAINTSPLASH_FUNC(0x022C81B4, void, self);
    gabi::call<void>(0x022124D0, gabi::load<u32>(0x100B5F54), self->mField0x50.get());
}

VERIFY(0x022C81B4, forwardField0x50To022124D0_022C81B4);
