#include "paintsplash.h"

struct Object023AEBE0 {
    u8 _pad0x150[0x150];
    be<f32> mField0x150;
};

PAINTSPLASH_OFFSET(Object023AEBE0, mField0x150, 0x150);

static void call02413A18WithGlobalMinusField0x150_023AEBE0(Object023AEBE0* self)
{
    PAINTSPLASH_FUNC(0x023AEBE0, void, self);
    f32 difference = gabi::fsubs_ppc(gabi::load<f32>(0x1003F1F0u), self->mField0x150);
    gabi::call<void>(0x02413A18, difference);
}

VERIFY(0x023AEBE0, call02413A18WithGlobalMinusField0x150_023AEBE0);
