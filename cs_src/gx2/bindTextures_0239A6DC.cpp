#include "paintsplash.h"

struct Sampler0239A6DC {
    u8 _opaque;
};

struct TextureBinder0239A6DC {
    u8 _pad0x28[0x28];
    Sampler0239A6DC mSampler;
    u8 _pad0x34[0x34 - 0x29];
    be<u8> mField0x34;
};

PAINTSPLASH_OFFSET(TextureBinder0239A6DC, mSampler, 0x28);
PAINTSPLASH_OFFSET(TextureBinder0239A6DC, mField0x34, 0x34);

struct TextureSource0239A6DC {
    u8 _pad0x180[0x180];
    be<u32> mTexture;
};

PAINTSPLASH_OFFSET(TextureSource0239A6DC, mTexture, 0x180);

static void bindTextures_0239A6DC(TextureBinder0239A6DC* self, TextureSource0239A6DC* source)
{
    PAINTSPLASH_FUNC(0x0239A6DC, void, self, source);
    u32 texture = source->mTexture;
    if (texture == 0) {
        return;
    }
    if (self->mField0x34 != 0) {
        self->mField0x34 = 0;
        gabi::call<void>(0x0237CC50, texture);
        gabi::call<void>(0x02375A24, source);
    }
    gabi::call<void>(0xC0005098, &self->mSampler, 9u);
    u32 vertexTexture = gabi::call<u32>(0x0237CAF0, texture);
    gabi::call<void>(0xC0005178, vertexTexture, 9u);
    u32 pixelTexture = gabi::call<u32>(0x0237CAF0, texture);
    gabi::call<void>(0xC00050A8, pixelTexture, 9u);
}

VERIFY(0x0239A6DC, bindTextures_0239A6DC);
