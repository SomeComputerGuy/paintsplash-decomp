#include "paintsplash.h"

struct Owner02310C5C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Owner02310C5C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Owner02310C5C, mField0x10, 0x10);

static void initObject02310C5C(Owner02310C5C* self)
{
    PAINTSPLASH_FUNC(0x02310C5C, void, self);
    u32 inner = gabi::call<u32>(0x02306A78, self);
    if (gabi::call<u32>(0x02301F88, inner) == 0)
        self->mField0xC = 6, self->mField0x10 = gabi::load<f32>(0x1003689Cu);
}

VERIFY(0x02310C5C, initObject02310C5C);
