#include "paintsplash.h"

struct Sampler023B607C {
    u8 _pad0xC[0xC];
};

struct TextureHolder023B607C {
    u8 _pad0x2C[0x2C];
    be<u32> mTextureSource0x2C;
    u8 _pad0x30[0x4];
    Sampler023B607C mSampler0x34;
    be<u32> mSelector0x40;
};

PAINTSPLASH_OFFSET(TextureHolder023B607C, mTextureSource0x2C, 0x2C);
PAINTSPLASH_OFFSET(TextureHolder023B607C, mSampler0x34, 0x34);
PAINTSPLASH_OFFSET(TextureHolder023B607C, mSelector0x40, 0x40);

static void setPixelTextureByField0x40_023B607C(TextureHolder023B607C* self)
{
    PAINTSPLASH_FUNC(0x023B607C, void, self);
    u32 selector = self->mSelector0x40;
    if (selector < 1u) {
        gabi::call<void>(0xC0005098u, &self->mSampler0x34, 10u);
        u32 texture = gabi::call<u32>(0x0235A68C, (u32)self->mTextureSource0x2C);
        gabi::call<void>(0xC00050A8u, texture, 10u);
    } else if (selector == 1u) {
        gabi::call<void>(0xC0005098u, &self->mSampler0x34, 11u);
        u32 texture = gabi::call<u32>(0x0235A68C, (u32)self->mTextureSource0x2C);
        gabi::call<void>(0xC00050A8u, texture, 11u);
    }
}

VERIFY(0x023B607C, setPixelTextureByField0x40_023B607C);
