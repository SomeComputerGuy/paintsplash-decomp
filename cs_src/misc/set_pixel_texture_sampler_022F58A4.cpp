#include "paintsplash.h"

struct PixelTextureState022F58A4 {
    u8 _pad0x00[0x28];
    gptr<u8> mField0x28;
    u8 _pad0x2C[0x28];
    gptr<u8> mField0x54;
};

PAINTSPLASH_OFFSET(PixelTextureState022F58A4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(PixelTextureState022F58A4, mField0x54, 0x54);

static void setPixelTextureSampler022F58A4(PixelTextureState022F58A4* self)
{
    PAINTSPLASH_FUNC(0x022F58A4, void, self);
    u8* samplerBase = self->mField0x28, *texture = self->mField0x54;
    if (texture == NULL) texture = gabi::at<u8>(gabi::ea(samplerBase) + 0x08u);
    gabi::call<void>(0xC00050A8, texture, 0u);
    u8* sampler = gabi::at<u8>(gabi::ea(samplerBase) + 0xA4u);
    gabi::call<void>(0xC0005098, sampler, 0u);
}

VERIFY(0x022F58A4, setPixelTextureSampler022F58A4);
