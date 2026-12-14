#include "paintsplash.h"

struct FieldHolder022C81E8 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(FieldHolder022C81E8, mField0x50, 0x50);

static u32 forwardField0x50To022124D8_022C81E8(FieldHolder022C81E8* self)
{
    PAINTSPLASH_FUNC(0x022C81E8, u32, self);
    return gabi::call<u32>(0x022124D8, gabi::load<u32>(0x100B5F54), self->mField0x50.get());
}

VERIFY(0x022C81E8, forwardField0x50To022124D8_022C81E8);
