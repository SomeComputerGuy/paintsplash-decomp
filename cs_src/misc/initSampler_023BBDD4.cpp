#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Sampler023BBDD4);

struct Object023BBDD4 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    u8 _pad0x3C[0xC];
    Sampler023BBDD4 mSampler0x3C;
};

PAINTSPLASH_OFFSET(Object023BBDD4, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object023BBDD4, mSampler0x3C, 0x3C);

static void initSampler_023BBDD4(Object023BBDD4* self)
{
    PAINTSPLASH_FUNC(0x023BBDD4, void, self);
    u32 result = gabi::call<u32>(0x02385E8Cu, gabi::load<u32>(0x100B5EC8u & 0xFFFFFFFCu));
    self->mField0x2C = result,
        gabi::call<void>(0xC0004F38u, &self->mSampler0x3C, 2u, 1u);
}

VERIFY(0x023BBDD4, initSampler_023BBDD4);
