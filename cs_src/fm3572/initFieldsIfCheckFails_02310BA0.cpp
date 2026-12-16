#include "paintsplash.h"

struct Self02310BA0 {
    u8 _pad0x00[0x0C];
    be<u32> mField0x0C;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Self02310BA0, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self02310BA0, mField0x10, 0x10);

static void initFieldsIfCheckFails_02310BA0(Self02310BA0* self)
{
    PAINTSPLASH_FUNC(0x02310BA0, void, self);
    u32 first;
    u32 check;
    first = gabi::call<u32>(0x02306A78, self), check = gabi::call<u32>(0x02301F88, first);
    if (check == 0) {
        u32 inner = gabi::call<u32>(0x02306A78, self);
        gabi::call<void>(0x02301B8C, inner, 2u), self->mField0x0C = 4u, self->mField0x10 = gabi::load<f32>(0x1003689Cu);
    }
}

VERIFY(0x02310BA0, initFieldsIfCheckFails_02310BA0);
