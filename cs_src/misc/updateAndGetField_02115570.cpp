#include "paintsplash.h"

struct Updatable02115570 {
    be<u32> mField0x0;
    u8 _pad0x8[0x8 - 0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Updatable02115570, mField0x8, 0x8);

static u32 updateAndGetField02115570(Updatable02115570* self)
{
    PAINTSPLASH_FUNC(0x02115570, u32, self);
    gabi::call<void>(0x02114F80, self);
    self->mField0x8 = 4u;
    return self->mField0x0;
}

VERIFY(0x02115570, updateAndGetField02115570);
