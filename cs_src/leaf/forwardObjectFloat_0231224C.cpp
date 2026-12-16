#include "paintsplash.h"

struct Object0231224C {
    u8 _pad0xC4C[0xC4C];
    be<f32> mFloat0xC4C;
};

PAINTSPLASH_OFFSET(Object0231224C, mFloat0xC4C, 0xC4C);

static u32 forwardObjectFloat_0231224C(Object0231224C* self)
{
    PAINTSPLASH_FUNC(0x0231224C, u32, self);
    Pair32 resolved = gabi::call<Pair32>(0x0222F8CCu, gabi::load<u32>(0x100B5F28u));
    f32 value = self->mFloat0xC4C.get();
    gabi::call<void>(0x0222B0FCu, resolved.r3, resolved.r4, value, value, value);
    return resolved.r3;
}

VERIFY(0x0231224C, forwardObjectFloat_0231224C);
