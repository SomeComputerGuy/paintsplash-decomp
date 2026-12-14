#include "paintsplash.h"

struct FieldHolder022C821C {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(FieldHolder022C821C, mField0x50, 0x50);

static void forwardField0x50To022124E0_022C821C(FieldHolder022C821C* self)
{
    PAINTSPLASH_FUNC(0x022C821C, void, self);
    gabi::call<void>(0x022124E0, gabi::load<u32>(0x100B5F54), self->mField0x50.get());
}

VERIFY(0x022C821C, forwardField0x50To022124E0_022C821C);
